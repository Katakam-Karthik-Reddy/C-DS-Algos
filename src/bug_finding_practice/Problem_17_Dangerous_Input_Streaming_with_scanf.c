// defective code to solve
// #include <stdio.h>

// Void read_username (void) {
//     Char username[16];
//     Printf ("Enter username: ");
//     // Defective: No width specifier
//     If (scanf ("%s", username) == 1) {
//         Printf ("Registered: %s\n", username);
//     }
// }

// Int main (void) {
//     Read_username ();
//     Return 0;
// }


#include <stdio.h>

Void read_username (void) {
    Char username[16];
    Printf ("Enter username: ");
    // Defective: No width specifier
    If (scanf ("%s", username) == 1) {
        Printf ("Registered: %s\n", username);
    }
}

Int main (void) {
    Read_username ();
    Return 0;
}
