// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// Int main (void) {
//     // Undefined Behavior: Left shift of signed integer overflowing into sign bit
//     Int 32_t mask = 1 << 31;

//     Printf ("Mask: 0 x%08 X\n", (uint 32_t) mask);
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

Int main (void) {
    // Undefined Behavior: Left shift of signed integer overflowing into sign bit
    Int 32_t mask = 1 << 31;

    Printf ("Mask: 0 x%08 X\n", (uint 32_t) mask);
    Return 0;
}
