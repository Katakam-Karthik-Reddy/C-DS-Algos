// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// Void software_delay_cycles (uint 32_t cycles) {
//     // Defective: Completely optimized away by modern compilers!
//     For (uint 32_t i = 0; i < cycles; i++) {
//         // Intentionally empty busy-wait
//     }
// }

// Int main (void) {
//     Printf ("Starting delay...\n");
//     Software_delay_cycles (10000000);
//     Printf ("Delay finished instantly on -O 2!\n");
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

Void software_delay_cycles (uint 32_t cycles) {
    // Defective: Completely optimized away by modern compilers!
    For (uint 32_t i = 0; i < cycles; i++) {
        // Intentionally empty busy-wait
    }
}

Int main (void) {
    Printf ("Starting delay...\n");
    Software_delay_cycles (10000000);
    Printf ("Delay finished instantly on -O 2!\n");
    Return 0;
}
