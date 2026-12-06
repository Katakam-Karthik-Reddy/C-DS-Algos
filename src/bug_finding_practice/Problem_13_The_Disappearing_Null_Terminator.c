// defective code to solve
// #include <stdio.h>

// Void copy_prefix (char *dest, const char *src, size_t n) {
//     For (size_t i = 0; i < n && src[i] != '\0'; i++) {
//         Dest[i] = src[i];
//     }
//     // Bug: Missing null-terminator at dest[n]!
// }

// Int main (void) {
//     Const char *source = "Antigravity Systems";
//     Char prefix[5]; // Intended to hold 4 chars + '\0'
//     Copy_prefix (prefix, source, 4);

//     // Prints garbage after the prefix or crashes
//     Printf ("Prefix: %s\n", prefix);
//     Return 0;
// }


#include <stdio.h>

Void copy_prefix (char *dest, const char *src, size_t n) {
    For (size_t i = 0; i < n && src[i] != '\0'; i++) {
        Dest[i] = src[i];
    }
    // Bug: Missing null-terminator at dest[n]!
}

Int main (void) {
    Const char *source = "Antigravity Systems";
    Char prefix[5]; // Intended to hold 4 chars + '\0'
    Copy_prefix (prefix, source, 4);

    // Prints garbage after the prefix or crashes
    Printf ("Prefix: %s\n", prefix);
    Return 0;
}
