// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// Void print_float_bits (float f) {
//     // Violation of strict aliasing rule: undefined behavior
//     Uint 32_t *bits = (uint 32_t*)&f; 
//     Printf ("Float %f in hex bits: 0 x%08 X\n", f, *bits);
// }

// Int main (void) {
//     Print_float_bits (1.0 f);
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

Void print_float_bits (float f) {
    // Violation of strict aliasing rule: undefined behavior
    Uint 32_t *bits = (uint 32_t*)&f; 
    Printf ("Float %f in hex bits: 0 x%08 X\n", f, *bits);
}

Int main (void) {
    Print_float_bits (1.0 f);
    Return 0;
}
