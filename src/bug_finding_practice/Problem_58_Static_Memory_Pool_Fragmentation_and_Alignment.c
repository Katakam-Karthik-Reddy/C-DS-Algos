// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// #define BLOCK_SIZE 18 // Not a multiple of 4 or 8!
// #define NUM_BLOCKS 4

// Static uint 8_t memory_pool[BLOCK_SIZE * NUM_BLOCKS];

// Void* allocate_block (size_t block_index) {
//     If (block_index >= NUM_BLOCKS) return NULL;
//     // Defective: Handing out misaligned memory pointers!
//     Return (void*)&memory_pool[block_index * BLOCK_SIZE];
// }

// Int main (void) {
//     For (size_t i = 0; i < NUM_BLOCKS; i++) {
//         Void *ptr = allocate_block (i);
//         Printf ("Block %zu address: %p (Aligned to 4? %s)\n",
//                I, ptr, ((uintptr_t) ptr % 4 == 0) ? "YES" : "NO - HARD FAULT HAZARD!");
//     }
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

#define BLOCK_SIZE 18 // Not a multiple of 4 or 8!
#define NUM_BLOCKS 4

Static uint 8_t memory_pool[BLOCK_SIZE * NUM_BLOCKS];

Void* allocate_block (size_t block_index) {
    If (block_index >= NUM_BLOCKS) return NULL;
    // Defective: Handing out misaligned memory pointers!
    Return (void*)&memory_pool[block_index * BLOCK_SIZE];
}

Int main (void) {
    For (size_t i = 0; i < NUM_BLOCKS; i++) {
        Void *ptr = allocate_block (i);
        Printf ("Block %zu address: %p (Aligned to 4? %s)\n",
               I, ptr, ((uintptr_t) ptr % 4 == 0) ? "YES" : "NO - HARD FAULT HAZARD!");
    }
    Return 0;
}
