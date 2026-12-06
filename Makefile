CC := clang
CFLAGS := -std=c11 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -Wsign-conversion -Wdouble-promotion -Wformat=2 -Wundef -Wnull-dereference -Wtype-limits -fcolor-diagnostics -fdiagnostics-show-option -Wwrite-strings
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
	SETUP_COMPLETIONS_CMD = powershell -NoProfile -ExecutionPolicy Bypass -File scripts/make_completion.ps1 -Install
else
	MKDIR_P = mkdir -p $(BUILD_DIR)
	RM = rm -rf 
	RUN_CMD = ./$(BUILD_DIR)/$(1)$(EXT)
	EXT =
	HELP_CMD = grep -E '^[a-zA-Z0-9_-]+:.*\#\# ' $(MAKEFILE_LIST) | sort | awk -F ':.*\#\# ' '{printf "%-15s %s\n", $$1, $$2}'
	SETUP_COMPLETIONS_CMD = bash scripts/make_completion.sh --install
endif

TARGETS := \
		helloworld \
		array \
		linkedlist \
		queue \
		stack \

.PHONY: help clean setup-completions

# helper
help: ## Show help
	@echo Available build targets
	@$(HELP_CMD)

setup-completions: ## Install shell tab completion for make targets
	@$(SETUP_COMPLETIONS_CMD)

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

bug-Problem_12_Modifying_String_Literals_in_Read_Only_Memory: src/bug_finding_practice/Problem_12_Modifying_String_Literals_in_Read_Only_Memory.c | $(BUILD_DIR) ## build bug Problem_12_Modifying_String_Literals_in_Read_Only_Memory program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_13_The_Disappearing_Null_Terminator: src/bug_finding_practice/Problem_13_The_Disappearing_Null_Terminator.c | $(BUILD_DIR) ## build bug Problem_13_The_Disappearing_Null_Terminator program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_14_The_strlen_Off_By_One_Allocation_Defect: src/bug_finding_practice/Problem_14_The_strlen_Off_By_One_Allocation_Defect.c | $(BUILD_DIR) ## build bug Problem_14_The_strlen_Off_By_One_Allocation_Defect program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_15_Buffer_Overflow_via_Unbounded_strcat: src/bug_finding_practice/Problem_15_Buffer_Overflow_via_Unbounded_strcat.c | $(BUILD_DIR) ## build bug Problem_15_Buffer_Overflow_via_Unbounded_strcat program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_16_Format_String_Injection_Vulnerability: src/bug_finding_practice/Problem_16_Format_String_Injection_Vulnerability.c | $(BUILD_DIR) ## build bug Problem_16_Format_String_Injection_Vulnerability program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_17_Dangerous_Input_Streaming_with_scanf: src/bug_finding_practice/Problem_17_Dangerous_Input_Streaming_with_scanf.c | $(BUILD_DIR) ## build bug Problem_17_Dangerous_Input_Streaming_with_scanf program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_18_strtok_In_Place_Mutation_and_Reentrancy_Trap: src/bug_finding_practice/Problem_18_strtok_In_Place_Mutation_and_Reentrancy_Trap.c | $(BUILD_DIR) ## build bug Problem_18_strtok_In_Place_Mutation_and_Reentrancy_Trap program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_19_The_Early_Return_Memory_Leak: src/bug_finding_practice/Problem_19_The_Early_Return_Memory_Leak.c | $(BUILD_DIR) ## build bug Problem_19_The_Early_Return_Memory_Leak program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_20_Double_Free_via_Aliased_Pointers: src/bug_finding_practice/Problem_20_Double_Free_via_Aliased_Pointers.c | $(BUILD_DIR) ## build bug Problem_20_Double_Free_via_Aliased_Pointers program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_21_The_realloc_Pointer_Clobbering_Leak: src/bug_finding_practice/Problem_21_The_realloc_Pointer_Clobbering_Leak.c | $(BUILD_DIR) ## build bug Problem_21_The_realloc_Pointer_Clobbering_Leak program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_22_Freeing_an_Offset_Internal_Pointer: src/bug_finding_practice/Problem_22_Freeing_an_Offset_Internal_Pointer.c | $(BUILD_DIR) ## build bug Problem_22_Freeing_an_Offset_Internal_Pointer program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_23_Reading_Uninitialized_Heap_Garbage: src/bug_finding_practice/Problem_23_Reading_Uninitialized_Heap_Garbage.c | $(BUILD_DIR) ## build bug Problem_23_Reading_Uninitialized_Heap_Garbage program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_24_Sizing_Flexible_Array_Members: src/bug_finding_practice/Problem_24_Sizing_Flexible_Array_Members.c | $(BUILD_DIR) ## build bug Problem_24_Sizing_Flexible_Array_Members program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_25_Use_After_Free_in_Linked_List_Traversal: src/bug_finding_practice/Problem_25_Use_After_Free_in_Linked_List_Traversal.c | $(BUILD_DIR) ## build bug Problem_25_Use_After_Free_in_Linked_List_Traversal program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_26_Struct_Padding_and_Memory_Serialization_Hazard: src/bug_finding_practice/Problem_26_Struct_Padding_and_Memory_Serialization_Hazard.c | $(BUILD_DIR) ## build bug Problem_26_Struct_Padding_and_Memory_Serialization_Hazard program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_27_The_1_Bit_Signed_Bitfield_Underflow: src/bug_finding_practice/Problem_27_The_1_Bit_Signed_Bitfield_Underflow.c | $(BUILD_DIR) ## build bug Problem_27_The_1_Bit_Signed_Bitfield_Underflow program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_28_Union_Type_Punning_and_Strict_Aliasing: src/bug_finding_practice/Problem_28_Union_Type_Punning_and_Strict_Aliasing.c | $(BUILD_DIR) ## build bug Problem_28_Union_Type_Punning_and_Strict_Aliasing program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_29_Undefined_Signed_Left_Shift_Overflow: src/bug_finding_practice/Problem_29_Undefined_Signed_Left_Shift_Overflow.c | $(BUILD_DIR) ## build bug Problem_29_Undefined_Signed_Left_Shift_Overflow program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_30_Bitmask_Clearing_Operator_Precedence: src/bug_finding_practice/Problem_30_Bitmask_Clearing_Operator_Precedence.c | $(BUILD_DIR) ## build bug Problem_30_Bitmask_Clearing_Operator_Precedence program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_31_Unparenthesized_Macro_Multiplier: src/bug_finding_practice/Problem_31_Unparenthesized_Macro_Multiplier.c | $(BUILD_DIR) ## build bug Problem_31_Unparenthesized_Macro_Multiplier program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_32_Double_Evaluation_Side_Effects_in_Macro_Expressions: src/bug_finding_practice/Problem_32_Double_Evaluation_Side_Effects_in_Macro_Expressions.c | $(BUILD_DIR) ## build bug Problem_32_Double_Evaluation_Side_Effects_in_Macro_Expressions program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_33_Multi_Statement_Macro_in_Conditional_Branches: src/bug_finding_practice/Problem_33_Multi_Statement_Macro_in_Conditional_Branches.c | $(BUILD_DIR) ## build bug Problem_33_Multi_Statement_Macro_in_Conditional_Branches program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_34_Circular_Header_Dependencies_and_Missing_Inclusion_Guards: src/bug_finding_practice/Problem_34_Circular_Header_Dependencies_and_Missing_Inclusion_Guards/main.c | $(BUILD_DIR) ## build bug Problem_34_Circular_Header_Dependencies_and_Missing_Inclusion_Guards program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_35_fgetc_Return_Type_Truncation_char_vs_int: src/bug_finding_practice/Problem_35_fgetc_Return_Type_Truncation_char_vs_int.c | $(BUILD_DIR) ## build bug Problem_35_fgetc_Return_Type_Truncation_char_vs_int program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_36_Unchecked_Stream_Opening_and_Resource_Leak: src/bug_finding_practice/Problem_36_Unchecked_Stream_Opening_and_Resource_Leak.c | $(BUILD_DIR) ## build bug Problem_36_Unchecked_Stream_Opening_and_Resource_Leak program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_37_Binary_vs_Text_Mode_Carriage_Return_Mismatch: src/bug_finding_practice/Problem_37_Binary_vs_Text_Mode_Carriage_Return_Mismatch.c | $(BUILD_DIR) ## build bug Problem_37_Binary_vs_Text_Mode_Carriage_Return_Mismatch program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_38_Function_Pointer_Syntax_and_Mismatched_Signatures: src/bug_finding_practice/Problem_38_Function_Pointer_Syntax_and_Mismatched_Signatures.c | $(BUILD_DIR) ## build bug Problem_38_Function_Pointer_Syntax_and_Mismatched_Signatures program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_39_Compiler_Optimization_vs_volatile_Hardware_Polling: src/bug_finding_practice/Problem_39_Compiler_Optimization_vs_volatile_Hardware_Polling.c | $(BUILD_DIR) ## build bug Problem_39_Compiler_Optimization_vs_volatile_Hardware_Polling program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_40_Hidden_State_Persistence_with_static_Local_Variables: src/bug_finding_practice/Problem_40_Hidden_State_Persistence_with_static_Local_Variables.c | $(BUILD_DIR) ## build bug Problem_40_Hidden_State_Persistence_with_static_Local_Variables program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_41_Phantom_Memory_Mapped_Register_Pointer: src/bug_finding_practice/Problem_41_Phantom_Memory_Mapped_Register_Pointer.c | $(BUILD_DIR) ## build bug Problem_41_Phantom_Memory_Mapped_Register_Pointer program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_42_Integer_Truncation_in_Sensor_ADC_Voltage_Scaling: src/bug_finding_practice/Problem_42_Integer_Truncation_in_Sensor_ADC_Voltage_Scaling.c | $(BUILD_DIR) ## build bug Problem_42_Integer_Truncation_in_Sensor_ADC_Voltage_Scaling program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_43_Read_Modify_Write_Race_in_Peripheral_Bitmask_Register: src/bug_finding_practice/Problem_43_Read_Modify_Write_Race_in_Peripheral_Bitmask_Register.c | $(BUILD_DIR) ## build bug Problem_43_Read_Modify_Write_Race_in_Peripheral_Bitmask_Register program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_44_Hardware_Delay_Loop_Annihilated_by_Compiler_Optimization: src/bug_finding_practice/Problem_44_Hardware_Delay_Loop_Annihilated_by_Compiler_Optimization.c | $(BUILD_DIR) ## build bug Problem_44_Hardware_Delay_Loop_Annihilated_by_Compiler_Optimization program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_45_The_const_volatile_Read_Only_Hardware_Register_Trap: src/bug_finding_practice/Problem_45_The_const_volatile_Read_Only_Hardware_Register_Trap.c | $(BUILD_DIR) ## build bug Problem_45_The_const_volatile_Read_Only_Hardware_Register_Trap program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_46_Linker_Script_Symbol_Address_Dereferencing_Trap: src/bug_finding_practice/Problem_46_Linker_Script_Symbol_Address_Dereferencing_Trap.c | $(BUILD_DIR) ## build bug Problem_46_Linker_Script_Symbol_Address_Dereferencing_Trap program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_47_Unaligned_DMA_Buffer_Causing_Bus_Fault: src/bug_finding_practice/Problem_47_Unaligned_DMA_Buffer_Causing_Bus_Fault.c | $(BUILD_DIR) ## build bug Problem_47_Unaligned_DMA_Buffer_Causing_Bus_Fault program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_48_Big_Endian_vs_Little_Endian_Protocol_Parser: src/bug_finding_practice/Problem_48_Big_Endian_vs_Little_Endian_Protocol_Parser.c | $(BUILD_DIR) ## build bug Problem_48_Big_Endian_vs_Little_Endian_Protocol_Parser program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_49_Watchdog_Reset_in_Lengthy_Flash_Sector_Erase: src/bug_finding_practice/Problem_49_Watchdog_Reset_in_Lengthy_Flash_Sector_Erase.c | $(BUILD_DIR) ## build bug Problem_49_Watchdog_Reset_in_Lengthy_Flash_Sector_Erase program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_50_Memory_Barrier_Omission_in_Peripheral_Clock_Setup: src/bug_finding_practice/Problem_50_Memory_Barrier_Omission_in_Peripheral_Clock_Setup.c | $(BUILD_DIR) ## build bug Problem_50_Memory_Barrier_Omission_in_Peripheral_Clock_Setup program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_51_Non_Reentrant_Function_in_Interrupt_Service_Routine_ISR: src/bug_finding_practice/Problem_51_Non_Reentrant_Function_in_Interrupt_Service_Routine_ISR.c | $(BUILD_DIR) ## build bug Problem_51_Non_Reentrant_Function_in_Interrupt_Service_Routine_ISR program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_52_Single_Producer_Single_Consumer_SPSC_Ring_Buffer_Overrun: src/bug_finding_practice/Problem_52_Single_Producer_Single_Consumer_SPSC_Ring_Buffer_Overrun.c | $(BUILD_DIR) ## build bug Problem_52_Single_Producer_Single_Consumer_SPSC_Ring_Buffer_Overrun program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_53_Critical_Section_Interruption_during_Shared_64_bit_Counter_Read: src/bug_finding_practice/Problem_53_Critical_Section_Interruption_during_Shared_64_bit_Counter_Read.c | $(BUILD_DIR) ## build bug Problem_53_Critical_Section_Interruption_during_Shared_64_bit_Counter_Read program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_54_Defective_Bit_Reversal_Algorithm_for_CRC_Calculation: src/bug_finding_practice/Problem_54_Defective_Bit_Reversal_Algorithm_for_CRC_Calculation.c | $(BUILD_DIR) ## build bug Problem_54_Defective_Bit_Reversal_Algorithm_for_CRC_Calculation program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_55_Fixed_Point_Q15_Multiplication_Overflow: src/bug_finding_practice/Problem_55_Fixed_Point_Q15_Multiplication_Overflow.c | $(BUILD_DIR) ## build bug Problem_55_Fixed_Point_Q15_Multiplication_Overflow program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_56_Software_Button_Debounce_State_Machine_Overflow: src/bug_finding_practice/Problem_56_Software_Button_Debounce_State_Machine_Overflow.c | $(BUILD_DIR) ## build bug Problem_56_Software_Button_Debounce_State_Machine_Overflow program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_57_Mutex_Inversion_Priority_Inversion_in_RTOS_Task_Scheduling: src/bug_finding_practice/Problem_57_Mutex_Inversion_Priority_Inversion_in_RTOS_Task_Scheduling.c | $(BUILD_DIR) ## build bug Problem_57_Mutex_Inversion_Priority_Inversion_in_RTOS_Task_Scheduling program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_58_Static_Memory_Pool_Fragmentation_and_Alignment: src/bug_finding_practice/Problem_58_Static_Memory_Pool_Fragmentation_and_Alignment.c | $(BUILD_DIR) ## build bug Problem_58_Static_Memory_Pool_Fragmentation_and_Alignment program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_59_Cache_Invalidation_Omission_in_DMA_Reception: src/bug_finding_practice/Problem_59_Cache_Invalidation_Omission_in_DMA_Reception.c | $(BUILD_DIR) ## build bug Problem_59_Cache_Invalidation_Omission_in_DMA_Reception program
		$(call BUILD_AND_RUN,$<,$@)

bug-Problem_60_Stack_Watermarking_and_Stack_Overflow_Detection_Trap: src/bug_finding_practice/Problem_60_Stack_Watermarking_and_Stack_Overflow_Detection_Trap.c | $(BUILD_DIR) ## build bug Problem_60_Stack_Watermarking_and_Stack_Overflow_Detection_Trap program
		$(call BUILD_AND_RUN,$<,$@)