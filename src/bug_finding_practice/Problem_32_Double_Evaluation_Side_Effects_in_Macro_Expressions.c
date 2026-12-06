// defective code to solve
// #include <stdio.h>

// #define MIN (a, b) (((a) < (b)) ? (a) : (b))

// Int main (void) {
//     Int x = 5;
//     Int y = 10;

//     // Defective: x is evaluated and incremented twice!
//     Int result = MIN (x++, y);

//     Printf ("result = %d, x = %d (Expected x = 6)\n", result, x);
//     Return 0;
// }


#include <stdio.h>

#define MIN (a, b) (((a) < (b)) ? (a) : (b))

Int main (void) {
    Int x = 5;
    Int y = 10;

    // Defective: x is evaluated and incremented twice!
    Int result = MIN (x++, y);

    Printf ("result = %d, x = %d (Expected x = 6)\n", result, x);
    Return 0;
}
