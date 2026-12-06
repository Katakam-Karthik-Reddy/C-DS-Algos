// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// #define STACK_WORDS 64
// #define WATERMARK_CANARY 0 xA 5 A 5 A 5 A 5 U

// // Simulated Task Stack: grows downwards from stack[63] to stack[0]
// Static uint 32_t task_stack[STACK_WORDS];

// Void init_stack_watermark (void) {
//     For (int i = 0; i < STACK_WORDS; i++) {
//         Task_stack[i] = WATERMARK_CANARY;
//     }
// }

// // Defective: Assumes stack grows upwards or iterates backwards!
// Size_t get_unused_stack_words (void) {
//     Size_t unused = 0;
//     // Defective: Starts scanning from the top of the stack (stack limit) backwards,
//     // misinterpreting used vs unused stack frames!
//     For (int i = STACK_WORDS - 1; i >= 0; i--) {
//         If (task_stack[i] == WATERMARK_CANARY) {
//             Unused++;
//         } else {
//             Break;
//         }
//     }
//     Return unused;
// }

// Int main (void) {
//     Init_stack_watermark ();

//     // Simulate stack growth downwards: writes to indices 63, 62, 61
//     Task_stack[63] = 0 x 12345678;
//     Task_stack[62] = 0 x 87654321;

//     // Scan should report 62 unused words
//     Size_t free_words = get_unused_stack_words ();
//     Printf ("Reported Unused Stack Words: %zu (Expected: 62)\n", free_words);

//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

#define STACK_WORDS 64
#define WATERMARK_CANARY 0 xA 5 A 5 A 5 A 5 U

// Simulated Task Stack: grows downwards from stack[63] to stack[0]
Static uint 32_t task_stack[STACK_WORDS];

Void init_stack_watermark (void) {
    For (int i = 0; i < STACK_WORDS; i++) {
        Task_stack[i] = WATERMARK_CANARY;
    }
}

// Defective: Assumes stack grows upwards or iterates backwards!
Size_t get_unused_stack_words (void) {
    Size_t unused = 0;
    // Defective: Starts scanning from the top of the stack (stack limit) backwards,
    // misinterpreting used vs unused stack frames!
    For (int i = STACK_WORDS - 1; i >= 0; i--) {
        If (task_stack[i] == WATERMARK_CANARY) {
            Unused++;
        } else {
            Break;
        }
    }
    Return unused;
}

Int main (void) {
    Init_stack_watermark ();

    // Simulate stack growth downwards: writes to indices 63, 62, 61
    Task_stack[63] = 0 x 12345678;
    Task_stack[62] = 0 x 87654321;

    // Scan should report 62 unused words
    Size_t free_words = get_unused_stack_words ();
    Printf ("Reported Unused Stack Words: %zu (Expected: 62)\n", free_words);

    Return 0;
}
