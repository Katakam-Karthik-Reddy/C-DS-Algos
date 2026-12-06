// defective code to solve
// #include <stdio.h>

// Int add (int a, int b) { return a + b; }
// Int negate (int a) { return -a; }

// Int main (void) {
//     // Defective syntax: Interpreted as a function returning int*
//     Int *operation (int, int);

//     // Mismatched signature assignment
//     Operation = negate; // negate takes 1 arg, operation expects 2!

//     Int result = operation (10, 5);
//     Printf ("Result: %d\n", result);
//     Return 0;
// }


#include <stdio.h>

Int add (int a, int b) { return a + b; }
Int negate (int a) { return -a; }

Int main (void) {
    // Defective syntax: Interpreted as a function returning int*
    Int *operation (int, int);

    // Mismatched signature assignment
    Operation = negate; // negate takes 1 arg, operation expects 2!

    Int result = operation (10, 5);
    Printf ("Result: %d\n", result);
    Return 0;
}
