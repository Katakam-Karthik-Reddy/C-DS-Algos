CC := clang
CFLAGS ?= -Wall -Wextra -pedantic -g -std=c11
BUILD_DIR := builds


ifeq ($(OS),Windows_NT)
	MKDIR_P = powershell -Command "if (-not (Test-Path '$(BUILD_DIR)')) { New-Item -ItemType Directory -Path '$(BUILD_DIR)' }"
	RM = rmdir /s /q
	RUN_CMD = $(BUILD_DIR)\$(1)$(EXT)
	EXT = .exe
	RUN_PREFIX = 
	HELP_CMD = powershell -NoProfile -ExecutionPolicy Bypass -File scripts/make_find_targets.ps1
else
	MKDIR_P = mkdir -p $(BUILD_DIR)
	RM = rm -rf
	RUN_CMD = $(BUILD_DIR)/$(1)$(EXT)
	EXT =
	RUN_PREFIX = ./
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
	$(HELP_CMD)

clean: ## clean the build folder
	@$(RM) $(BUILD_DIR)

all: helloworld

$(BUILD_DIR):
	$(MKDIR_P) $(BUILD_DIR)

# target

define RUN_PROGRAM
	@echo ==================================================
	@echo    RUNNING PROGRAM: $(1)
	@echo ==================================================
	@$(call RUN_CMD,$(1))
endef


#### basics ####

helloworld: src/basics/helloworld.c | $(BUILD_DIR) ## build helloworld program
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

operators: src/basics/operators.c | $(BUILD_DIR) ## build operators program
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

loops: src/basics/loops.c | $(BUILD_DIR) ## build loops program
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

datatypes: src/basics/datatypes.c | $(BUILD_DIR) ## build datatypes program
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

memory_allocation: src/basics/memory_allocation.c | $(BUILD_DIR) ## build memory_allocation program
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

reversestring: src/basics/reversestring.c | $(BUILD_DIR) ## build reversestring program
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

string: src/basics/string.c | $(BUILD_DIR) ## build string program
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

ternaryOperator: src/basics/ternaryOperator.c | $(BUILD_DIR) ## ternaryOperator pragram
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)


#### array ####
array: src/Arrays/main.c | $(BUILD_DIR) ## build array program
		$(CC) $(CFLAGS) $< src/Arrays/ArrayList.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)


#### linkedlist ####
linkedlist: src/linkedList/main.c | $(BUILD_DIR) ## build linkedlist program
		$(CC) $(CFLAGS) $< src/LinkedList/LinkedList.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)


#### linkedlist  questions ####
linkedlist-checkidentical: src/linkedList/checkIdentical.c | $(BUILD_DIR) ## build linkedlist checkIdentical program
		$(CC) $(CFLAGS) $< src/LinkedList/LinkedList.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

linkedlist-mergeTwoSortedLinkedList: src/linkedList/mergeTwoSortedLinkedList.c | $(BUILD_DIR) ## build linkedlist mergeTwoSortedLinkedList program
		$(CC) $(CFLAGS) $< src/LinkedList/LinkedList.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

linkedlist-removeDuplicates: src/linkedList/removeDuplicates.c | $(BUILD_DIR) ## build linkedlist removeDuplicates program
		$(CC) $(CFLAGS) $< src/LinkedList/LinkedList.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

linkedlist-reverseLinkedList: src/linkedList/reverseLinkedList.c | $(BUILD_DIR) ## build linkedlist reverseLinkedList program
		$(CC) $(CFLAGS) $< src/LinkedList/LinkedList.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)


#### stack ####
stack: src/Stacks/main.c | $(BUILD_DIR) ## build stack program
		$(CC) $(CFLAGS) $< src/Stacks/stack.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

stack-reverseStack: src/Stacks/questions/reverseStack.c | $(BUILD_DIR) ## build stack reverseStack program
		$(CC) $(CFLAGS) $< src/Stacks/stack.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)


#### Queue ####
queue: src/Queue/main.c | $(BUILD_DIR) ## build queue program
		$(CC) $(CFLAGS) $< src/Queue/Queue.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)


#### Searching ####
searching: src/Searching/main.c | $(BUILD_DIR) ## build searching program
		$(CC) $(CFLAGS) $< src/Searching/searching.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)

searching-twosum: src/Searching/questions/TwoSum.c | $(BUILD_DIR) ## build searching program
		$(CC) $(CFLAGS) $< src/Searching/searching.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)


#### Sorting ####
sorting: src/sorting/main.c | $(BUILD_DIR) ## build sorting program
		$(CC) $(CFLAGS) $< src/Sorting/comparisionSorting.c -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)


#### random questions ####
random-numbertostring: src/random/numbertostring.c | $(BUILD_DIR) ## build random numbertosting program
		$(CC) $(CFLAGS) $< -o $(BUILD_DIR)/$@$(EXT)
		$(call RUN_PROGRAM,$@)