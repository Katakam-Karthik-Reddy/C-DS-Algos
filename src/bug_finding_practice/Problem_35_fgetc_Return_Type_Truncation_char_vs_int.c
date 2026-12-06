// defective code to solve
// #include <stdio.h>

// Void dump_file (const char *filename) {
//     FILE *fp = fopen (filename, "rb");
//     If (! Fp) return;

//     // Defective: c must be int, not char!
//     Char c;
//     While ((c = fgetc (fp)) != EOF) {
//         Putchar (c);
//     }

//     Fclose (fp);
// }

// Int main (void) {
//     Dump_file ("test. Bin");
//     Return 0;
// }


#include <stdio.h>

Void dump_file (const char *filename) {
    FILE *fp = fopen (filename, "rb");
    If (! Fp) return;

    // Defective: c must be int, not char!
    Char c;
    While ((c = fgetc (fp)) != EOF) {
        Putchar (c);
    }

    Fclose (fp);
}

Int main (void) {
    Dump_file ("test. Bin");
    Return 0;
}
