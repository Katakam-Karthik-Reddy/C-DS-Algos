// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// // Multiply two Q 15 fixed-point numbers
// Int 16_t q 15_multiply (int 16_t a, int 16_t b) {
//     // Defective: 16-bit intermediate overflow before shift!
//     Int 16_t product = (a * b) >> 15;
//     Return product;
// }

// Int main (void) {
//     // 0.5 in Q 15 = 16384
//     Int 16_t half = 16384;

//     // 0.5 * 0.5 should be 0.25 (8192 in Q 15)
//     Int 16_t result = q 15_multiply (half, half);

//     Printf ("0.5 * 0.5 in Q 15 = %d (Expected: 8192)\n", result);
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

// Multiply two Q 15 fixed-point numbers
Int 16_t q 15_multiply (int 16_t a, int 16_t b) {
    // Defective: 16-bit intermediate overflow before shift!
    Int 16_t product = (a * b) >> 15;
    Return product;
}

Int main (void) {
    // 0.5 in Q 15 = 16384
    Int 16_t half = 16384;

    // 0.5 * 0.5 should be 0.25 (8192 in Q 15)
    Int 16_t result = q 15_multiply (half, half);

    Printf ("0.5 * 0.5 in Q 15 = %d (Expected: 8192)\n", result);
    Return 0;
}
