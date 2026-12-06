// defective code to solve
// #include <stdio.h>
// #include <string.h>
// #include <stdbool.h>

// Struct Config {
//     Char flag;    // 1 byte
//     // 3 padding bytes inserted here on 32/64-bit systems
//     Int timeout;  // 4 bytes
//     Char mode;    // 1 byte
//     // 3 padding bytes inserted at the end
// };

// Bool are_configs_equal (const struct Config *c 1, const struct Config *c 2) {
//     // Defective: Compares uninitialized padding garbage!
//     Return memcmp (c 1, c 2, sizeof (struct Config)) == 0;
// }

// Int main (void) {
//     Struct Config cfg 1;
//     Cfg 1. Flag = 'A';
//     Cfg 1. Timeout = 5000;
//     Cfg 1. Mode = 'X';

//     Struct Config cfg 2;
//     Cfg 2. Flag = 'A';
//     Cfg 2. Timeout = 5000;
//     Cfg 2. Mode = 'X';

//     If (are_configs_equal (&cfg 1, &cfg 2)) {
//         Printf ("Configs Match!\n");
//     } else {
//         Printf ("Configs Differ! (Padding anomaly)\n");
//     }
//     Return 0;
// }


#include <stdio.h>
#include <string.h>
#include <stdbool.h>

Struct Config {
    Char flag;    // 1 byte
    // 3 padding bytes inserted here on 32/64-bit systems
    Int timeout;  // 4 bytes
    Char mode;    // 1 byte
    // 3 padding bytes inserted at the end
};

Bool are_configs_equal (const struct Config *c 1, const struct Config *c 2) {
    // Defective: Compares uninitialized padding garbage!
    Return memcmp (c 1, c 2, sizeof (struct Config)) == 0;
}

Int main (void) {
    Struct Config cfg 1;
    Cfg 1. Flag = 'A';
    Cfg 1. Timeout = 5000;
    Cfg 1. Mode = 'X';

    Struct Config cfg 2;
    Cfg 2. Flag = 'A';
    Cfg 2. Timeout = 5000;
    Cfg 2. Mode = 'X';

    If (are_configs_equal (&cfg 1, &cfg 2)) {
        Printf ("Configs Match!\n");
    } else {
        Printf ("Configs Differ! (Padding anomaly)\n");
    }
    Return 0;
}
