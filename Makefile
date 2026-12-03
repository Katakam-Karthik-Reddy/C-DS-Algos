CC := clang
CFLAGS := -std=c11 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -Wsign-conversion -Wdouble-promotion -Wformat=2 -Wundef -Wnull-dereference -Wtype-limits -fcolor-diagnostics -fdiagnostics-show-option
SANFLAGS := -fsanitize=address,undefined -fno-sanitize-recover=all -fno-omit-frame-pointer
DBGFLAGS := -g -O0
BUILD_DIR := builds

export ASAN_OPTIONS := symbolize=1:abort_on_error=1:color=always
export UBSAN_OPTIONS := print_stacktrace=1:halt_on_error=1:color=always

ifeq ($(OS),Windows_NT)
	MKDIR_P = powershell -Command "if (-not (Test-Path '$(BUILD_DIR)')) { New-Item -ItemType Directory -Path '$(BUILD_DIR)' }; Copy-Item -Path 'clang_rt.asan_dynamic-x86_64.dll' -Destination '$(BUILD_DIR)' -Force"
	RM = rmdir /s /q
	RUN_CMD = $(BUILD_DIR)\$(1)$(EXT)
	EXT = .exe
	HELP_CMD = powershell -NoProfile -ExecutionPolicy Bypass -File scripts/make_find_targets.ps1
else
	MKDIR_P = mkdir -p $(BUILD_DIR)
	RM = rm -rf 
	RUN_CMD = ./$(BUILD_DIR)/$(1)$(EXT)
	EXT =
	HELP_CMD = grep -E '^[a-zA-Z0-9_-]+:.*\#\# ' $(MAKEFILE_LIST) | sort | awk -F ':.*\#\# ' '{printf "%-15s %s\n", $$1, $$2}'
endif

TARGETS := \
		helloworld \
		array \
		linkedlist \
		queue \
		stack \

.PHONY: help

# helper
help: ## Show help
	@echo Available build targets
	@$(HELP_CMD)

clean: ## clean the build folder
	@$(RM) $(BUILD_DIR)

all: helloworld

$(BUILD_DIR):
	$(MKDIR_P)

# target
define BUILD_AND_RUN
    @$(CC) $(CFLAGS) $(SANFLAGS) $(DBGFLAGS) $(1) -o $(BUILD_DIR)/$(2)$(EXT)
    @echo ==================================================
    @echo     RUNNING PROGRAM: $(2)
    @echo ==================================================
    @$(call RUN_CMD,$(2))
	
	
endef


#### basics ####
helloworld: src/basics/helloworld.c | $(BUILD_DIR) ## build helloworld program
        $(call BUILD_AND_RUN,$<,$@)

operators: src/basics/operators.c | $(BUILD_DIR) ## build operators program
		$(call BUILD_AND_RUN,$<,$@)

loops: src/basics/loops.c | $(BUILD_DIR) ## build loops program
		$(call BUILD_AND_RUN,$<,$@)

datatypes: src/basics/datatypes.c | $(BUILD_DIR) ## build datatypes program
		$(call BUILD_AND_RUN,$<,$@)

memory_allocation: src/basics/memory_allocation.c | $(BUILD_DIR) ## build memory_allocation program
		$(call BUILD_AND_RUN,$<,$@)

reversestring: src/basics/reversestring.c | $(BUILD_DIR) ## build reversestring program
		$(call BUILD_AND_RUN,$<,$@)

string: src/basics/string.c | $(BUILD_DIR) ## build string program
		$(call BUILD_AND_RUN,$<,$@)

ternaryOperator: src/basics/ternaryOperator.c | $(BUILD_DIR) ## ternaryOperator pragram
		$(call BUILD_AND_RUN,$<,$@)


#### array ####
array: src/Arrays/main.c | $(BUILD_DIR) ## build array program
		$(call BUILD_AND_RUN,$< src/Arrays/ArrayList.c,$@)


#### linkedlist ####
linkedlist: src/linkedList/main.c | $(BUILD_DIR) ## build linkedlist program
		$(call BUILD_AND_RUN,$< src/LinkedList/LinkedList.c,$@)


#### linkedlist  questions ####
linkedlist-checkidentical: src/linkedList/checkIdentical.c | $(BUILD_DIR) ## build linkedlist checkIdentical program
		$(call BUILD_AND_RUN,$< src/LinkedList/LinkedList.c,$@)

linkedlist-mergeTwoSortedLinkedList: src/linkedList/mergeTwoSortedLinkedList.c | $(BUILD_DIR) ## build linkedlist mergeTwoSortedLinkedList program
		$(call BUILD_AND_RUN,$< src/LinkedList/LinkedList.c,$@)

linkedlist-removeDuplicates: src/linkedList/removeDuplicates.c | $(BUILD_DIR) ## build linkedlist removeDuplicates program
		$(call BUILD_AND_RUN,$< src/LinkedList/LinkedList.c,$@)

linkedlist-reverseLinkedList: src/linkedList/reverseLinkedList.c | $(BUILD_DIR) ## build linkedlist reverseLinkedList program
		$(call BUILD_AND_RUN,$< src/LinkedList/LinkedList.c,$@)


#### stack ####
stack: src/Stacks/main.c | $(BUILD_DIR) ## build stack program
		$(call BUILD_AND_RUN,$< src/Stacks/stack.c,$@)

stack-reverseStack: src/Stacks/questions/reverseStack.c | $(BUILD_DIR) ## build stack reverseStack program
		$(call BUILD_AND_RUN,$< src/Stacks/stack.c,$@)


#### Queue ####
queue: src/Queue/main.c | $(BUILD_DIR) ## build queue program
		$(call BUILD_AND_RUN,$< src/Queue/Queue.c,$@)


#### Searching ####
searching: src/Searching/main.c | $(BUILD_DIR) ## build searching program
		$(call BUILD_AND_RUN,$< src/Searching/searching.c,$@)

searching-twosum: src/Searching/questions/TwoSum.c | $(BUILD_DIR) ## build searching program
		$(call BUILD_AND_RUN,$< src/Searching/searching.c,$@)


#### Sorting ####
sorting: src/sorting/main.c | $(BUILD_DIR) ## build sorting program
		$(call BUILD_AND_RUN,$< src/Sorting/comparisionSorting.c,$@)


#### random questions ####
random-numbertostring: src/random/numbertostring.c | $(BUILD_DIR) ## build random numbertosting program
		$(call BUILD_AND_RUN,$<,$@)

random-stringwithfmt: src/random/stringwithfmt.c | $(BUILD_DIR) ## build random stringwithfmt program
		$(call BUILD_AND_RUN,$<,$@)



#### bug finding ####
bug-the_packet_parser_bug: src/bug_finding_practice/the_packet_parser_bug.c | $(BUILD_DIR) ## build bug the_packet_parser_bug program
		$(call BUILD_AND_RUN,$<,$@)

bug-temperature_sensor: src/bug_finding_practice/temperature_sensor.c | $(BUILD_DIR) ## build bug temperature_sensor program
		$(call BUILD_AND_RUN,$<,$@)

bug-bit_manipulation_1: src/bug_finding_practice/bit_manipulation_1.c | $(BUILD_DIR) ## build bug bit_manipulation_1 program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_1_The_unsigned_countdown_trap: src/bug_finding_practice/Problem_1_The_unsigned_countdown_trap.c | $(BUILD_DIR) ## build bug Problem_1_The_unsigned_countdown_trap program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_2_Bitwise_vs_Comparison_Precedence_Hazard: src/bug_finding_practice/Problem_2_Bitwise_vs_Comparison_Precedence_Hazard.c | $(BUILD_DIR) ## build bug Problem_2_Bitwise_vs_Comparison_Precedence_Hazard program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_3_Switch_Statement_Scoping_and_Fallthrough: src/bug_finding_practice/Problem_3_Switch_Statement_Scoping_and_Fallthrough.c | $(BUILD_DIR) ## build bug Problem_3_Switch_Statement_Scoping_and_Fallthrough program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_4_Floating_Point_Equality_Implicit_Promotion: src/bug_finding_practice/Problem_4_Floating_Point_Equality_Implicit_Promotion.c | $(BUILD_DIR) ## build bug Problem_4_Floating_Point_Equality_Implicit_Promotion program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_5_Sequence_Point_and_Multiple_Modification_Undefined_Behavior: src/bug_finding_practice/Problem_5_Sequence_Point_and_Multiple_Modification_Undefined_Behavior.c | $(BUILD_DIR) ## build bug Problem_5_Sequence_Point_and_Multiple_Modification_Undefined_Behavior program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_6_Returning_the_Ghost_of_Stack_Frames: src/bug_finding_practice/Problem_6_Returning_the_Ghost_of_Stack_Frames.c | $(BUILD_DIR) ## build bug Problem_6_Returning_the_Ghost_of_Stack_Frames program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_7_Array_Decay_in_Function_Parameters: src/bug_finding_practice/Problem_7_Array_Decay_in_Function_Parameters.c | $(BUILD_DIR) ## build bug Problem_7_Array_Decay_in_Function_Parameters program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_8_Void_Pointer_Arithmetic_and_Pointer_Typing: src/bug_finding_practice/Problem_8_Void_Pointer_Arithmetic_and_Pointer_Typing.c | $(BUILD_DIR) ## build bug Problem_8_Void_Pointer_Arithmetic_and_Pointer_Typing program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_9_Single_Pointer_Pass_by_Value_Allocation_Hazard: src/bug_finding_practice/Problem_9_Single_Pointer_Pass_by_Value_Allocation_Hazard.c | $(BUILD_DIR) ## build bug Problem_9_Single_Pointer_Pass_by_Value_Allocation_Hazard program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_10_The_const_Pointer_Duality_Confusion: src/bug_finding_practice/Problem_10_The_const_Pointer_Duality_Confusion.c | $(BUILD_DIR) ## build bug Problem_10_The_const_Pointer_Duality_Confusion program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_11_2D_Matrix_Deallocation_Leak: src/bug_finding_practice/Problem_11_2D_Matrix_Deallocation_Leak.c | $(BUILD_DIR) ## build bug Problem_11_2D_Matrix_Deallocation_Leak program
		$(call BUILD_AND_RUN,$<,$@)