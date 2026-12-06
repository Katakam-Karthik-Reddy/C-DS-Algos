// defective code to solve
// #include <stdio.h>

// #define BIT (x) (1 U << (x))

// Int main (void) {
//     Unsigned int flags = 0 xFF; // All bits initially set

//     // Intended: Clear BIT (2), then make sure BIT (4) is set
//     // Defective precedence: flags & ~BIT (2) | BIT (4)
//     Flags = flags & ~BIT (2) | BIT (4);

//     // Now test with starting state 0 x 00:
//     Unsigned int test = 0 x 00;
//     Test = test & ~BIT (2) | BIT (4); // Did it behave predictably?

//     Printf ("flags: 0 x%X\n", flags);
//     Return 0;
// }


#include <stdio.h>

#define BIT (x) (1 U << (x))

Int main (void) {
    Unsigned int flags = 0 xFF; // All bits initially set

    // Intended: Clear BIT (2), then make sure BIT (4) is set
    // Defective precedence: flags & ~BIT (2) | BIT (4)
    Flags = flags & ~BIT (2) | BIT (4);

    // Now test with starting state 0 x 00:
    Unsigned int test = 0 x 00;
    Test = test & ~BIT (2) | BIT (4); // Did it behave predictably?

    Printf ("flags: 0 x%X\n", flags);
    Return 0;
}
