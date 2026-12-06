// defective code to solve
// #include <stdio.h>
// #include <string.h>

// Void build_path (char *output_path, const char *dir, const char *file) {
//     // Unsafe concatenation on fixed buffer
//     Strcpy (output_path, dir);
//     Strcat (output_path, "/");
//     Strcat (output_path, file);
// }

// Int main (void) {
//     Char fullpath[32]; // Small fixed buffer
//     Const char *folder = "/var/log/application/service";
//     Const char *filename = "crash_dump_20261110. Log";

//     // Explodes past 32 bytes
//     Build_path (fullpath, folder, filename);
//     Printf ("Path: %s\n", fullpath);
//     Return 0;
// }


#include <stdio.h>
#include <string.h>

Void build_path (char *output_path, const char *dir, const char *file) {
    // Unsafe concatenation on fixed buffer
    Strcpy (output_path, dir);
    Strcat (output_path, "/");
    Strcat (output_path, file);
}

Int main (void) {
    Char fullpath[32]; // Small fixed buffer
    Const char *folder = "/var/log/application/service";
    Const char *filename = "crash_dump_20261110. Log";

    // Explodes past 32 bytes
    Build_path (fullpath, folder, filename);
    Printf ("Path: %s\n", fullpath);
    Return 0;
}
