// defective code to solve
// #include <stdio.h>

// // Defective: Missing parameter and expression parentheses
// #define SQUARE (x) x * x

// Int main (void) {
//     Int side = 2 + 3;
//     Int area = SQUARE (side); // Expands to: 2 + 3 * 2 + 3

//     Printf ("Calculated Area: %d (Expected: 25)\n", area);
//     Return 0;
// }


#include <stdio.h>

// Defective: Missing parameter and expression parentheses
#define SQUARE (x) x * x

Int main (void) {
    Int side = 2 + 3;
    Int area = SQUARE (side); // Expands to: 2 + 3 * 2 + 3

    Printf ("Calculated Area: %d (Expected: 25)\n", area);
    Return 0;
}
