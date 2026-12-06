// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// Int* expand_buffer (int *buffer, size_t old_size, size_t new_size) {
//     // Defective: If realloc fails, original buffer address is lost!
//     Buffer = (int*) realloc (buffer, new_size * sizeof (int));
//     If (! Buffer) {
//         Fprintf (stderr, "Failed to reallocate memory!\n");
//         Return NULL; // Original buffer is leaked!
//     }
//     Return buffer;
// }

// Int main (void) {
//     Int *buf = malloc (10 * sizeof (int));
//     Buf = expand_buffer (buf, 10, 100000000000 ULL); // Huge allocation to induce failure
//     Free (buf);
//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>

Int* expand_buffer (int *buffer, size_t old_size, size_t new_size) {
    // Defective: If realloc fails, original buffer address is lost!
    Buffer = (int*) realloc (buffer, new_size * sizeof (int));
    If (! Buffer) {
        Fprintf (stderr, "Failed to reallocate memory!\n");
        Return NULL; // Original buffer is leaked!
    }
    Return buffer;
}

Int main (void) {
    Int *buf = malloc (10 * sizeof (int));
    Buf = expand_buffer (buf, 10, 100000000000 ULL); // Huge allocation to induce failure
    Free (buf);
    Return 0;
}
