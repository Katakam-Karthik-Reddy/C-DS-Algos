// defective code to solve
// #include <stdio.h>

// Long get_exact_file_size (const char *path) {
//     // Defective on Windows/DOS: Text mode "r" translates CRLF
//     FILE *fp = fopen (path, "r");
//     If (! Fp) return -1;

//     Fseek (fp, 0, SEEK_END);
//     Long size = ftell (fp); // Inaccurate on text mode streams!
//     Fclose (fp);
//     Return size;
// }

// Int main (void) {
//     Long sz = get_exact_file_size ("document. Txt");
//     Printf ("Reported size: %ld bytes\n", sz);
//     Return 0;
// }


#include <stdio.h>

Long get_exact_file_size (const char *path) {
    // Defective on Windows/DOS: Text mode "r" translates CRLF
    FILE *fp = fopen (path, "r");
    If (! Fp) return -1;

    Fseek (fp, 0, SEEK_END);
    Long size = ftell (fp); // Inaccurate on text mode streams!
    Fclose (fp);
    Return size;
}

Int main (void) {
    Long sz = get_exact_file_size ("document. Txt");
    Printf ("Reported size: %ld bytes\n", sz);
    Return 0;
}
