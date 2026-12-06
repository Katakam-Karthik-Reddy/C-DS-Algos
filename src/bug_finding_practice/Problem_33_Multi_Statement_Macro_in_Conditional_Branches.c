// defective code to solve
// #include <stdio.h>

// Int err_count = 0;

// // Defective multi-statement macro
// #define HANDLE_ERROR (msg) \
//     Printf ("ERROR: %s\n", msg); \
//     Err_count++

// Void validate (int val) {
//     If (val < 0)
//         HANDLE_ERROR ("Negative value!");
//     Else
//         Printf ("Value OK: %d\n", val);
// }

// Int main (void) {
//     Validate (10); // Causes err_count to increment even on valid input or fails to compile!
//     Printf ("Total errors: %d\n", err_count);
//     Return 0;
// }


#include <stdio.h>

Int err_count = 0;

// Defective multi-statement macro
#define HANDLE_ERROR (msg) \
    Printf ("ERROR: %s\n", msg); \
    Err_count++

Void validate (int val) {
    If (val < 0)
        HANDLE_ERROR ("Negative value!");
    Else
        Printf ("Value OK: %d\n", val);
}

Int main (void) {
    Validate (10); // Causes err_count to increment even on valid input or fails to compile!
    Printf ("Total errors: %d\n", err_count);
    Return 0;
}
