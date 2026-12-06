// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// Int* create_histogram (const char *data, size_t len) {
//     // Defective: malloc leaves memory uninitialized
//     Int *hist = (int*) malloc (256 * sizeof (int));
//     If (! Hist) return NULL;

//     For (size_t i = 0; i < len; i++) {
//         Unsigned char byte = (unsigned char) data[i];
//         Hist[byte]++; // Incrementing random garbage!
//     }
//     Return hist;
// }

// Int main (void) {
//     Int *h = create_histogram ("banana", 6);
//     If (h) {
//         Printf ("Count of 'a': %d (expected 3)\n", h['a']);
//         Free (h);
//     }
//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>

Int* create_histogram (const char *data, size_t len) {
    // Defective: malloc leaves memory uninitialized
    Int *hist = (int*) malloc (256 * sizeof (int));
    If (! Hist) return NULL;

    For (size_t i = 0; i < len; i++) {
        Unsigned char byte = (unsigned char) data[i];
        Hist[byte]++; // Incrementing random garbage!
    }
    Return hist;
}

Int main (void) {
    Int *h = create_histogram ("banana", 6);
    If (h) {
        Printf ("Count of 'a': %d (expected 3)\n", h['a']);
        Free (h);
    }
    Return 0;
}
