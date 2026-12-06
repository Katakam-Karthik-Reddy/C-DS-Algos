// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// Char* duplicate_string (const char *src) {
//     // Defective: forgot + 1 for '\0'
//     Char *copy = (char*) malloc (strlen (src));
//     If (! Copy) return NULL;
//     Strcpy (copy, src); // Off-by-one heap buffer overflow
//     Return copy;
// }

// Int main (void) {
//     Char *dup = duplicate_string ("Conforming C Code");
//     If (dup) {
//         Printf ("Duplicated: %s\n", dup);
//         Free (dup);
//     }
//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

Char* duplicate_string (const char *src) {
    // Defective: forgot + 1 for '\0'
    Char *copy = (char*) malloc (strlen (src));
    If (! Copy) return NULL;
    Strcpy (copy, src); // Off-by-one heap buffer overflow
    Return copy;
}

Int main (void) {
    Char *dup = duplicate_string ("Conforming C Code");
    If (dup) {
        Printf ("Duplicated: %s\n", dup);
        Free (dup);
    }
    Return 0;
}
