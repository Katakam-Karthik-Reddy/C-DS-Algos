// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// Uint 8_t reverse_bits_8 (uint 8_t b) {
//     Uint 8_t rev = 0;
//     // Defective loop condition and shift
//     For (int i = 0; i < 7; i++) { // Only runs 7 times instead of 8!
//         Rev |= (b & 1);
//         Rev <<= 1;
//         B >>= 1;
//     }
//     Return rev;
// }

// Int main (void) {
//     Uint 8_t input = 0 b 10000001;
//     Uint 8_t out   = reverse_bits_8 (input);

//     Printf ("Input:  0 x%02 X\n", input);
//     Printf ("Output: 0 x%02 X (Expected: 0 x%02 X)\n", out, input);
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

Uint 8_t reverse_bits_8 (uint 8_t b) {
    Uint 8_t rev = 0;
    // Defective loop condition and shift
    For (int i = 0; i < 7; i++) { // Only runs 7 times instead of 8!
        Rev |= (b & 1);
        Rev <<= 1;
        B >>= 1;
    }
    Return rev;
}

Int main (void) {
    Uint 8_t input = 0 b 10000001;
    Uint 8_t out   = reverse_bits_8 (input);

    Printf ("Input:  0 x%02 X\n", input);
    Printf ("Output: 0 x%02 X (Expected: 0 x%02 X)\n", out, input);
    Return 0;
}
