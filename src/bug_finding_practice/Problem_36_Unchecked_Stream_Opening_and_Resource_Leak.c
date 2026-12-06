// defective code to solve
// #include <stdio.h>

// Void read_first_line (const char *filepath) {
//     FILE *fp = fopen (filepath, "r");
//     // Defective: Missing NULL check
//     Char line[64];
//     If (fgets (line, sizeof (line), fp)) {
//         Printf ("First line: %s", line);
//     }
//     // Defective: Leaks file descriptor (missing fclose)
// }

// Int main (void) {
//     Read_first_line ("non_existent_file. Cfg");
//     Return 0;
// }


#include <stdio.h>

Void read_first_line (const char *filepath) {
    FILE *fp = fopen (filepath, "r");
    // Defective: Missing NULL check
    Char line[64];
    If (fgets (line, sizeof (line), fp)) {
        Printf ("First line: %s", line);
    }
    // Defective: Leaks file descriptor (missing fclose)
}

Int main (void) {
    Read_first_line ("non_existent_file. Cfg");
    Return 0;
}
