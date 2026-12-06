// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// Typedef struct {
//     Int port;
// } ServerConfig;

// Void close_subsystem_a (ServerConfig *cfg) {
//     If (cfg) free (cfg);
// }

// Void close_subsystem_b (ServerConfig *cfg) {
//     // Double free occurs here!
//     If (cfg) free (cfg);
// }

// Int main (void) {
//     ServerConfig *config = malloc (sizeof (ServerConfig));
//     Config->port = 8080;

//     ServerConfig *alias = config;

//     Close_subsystem_a (config);
//     Close_subsystem_b (alias);

//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>

Typedef struct {
    Int port;
} ServerConfig;

Void close_subsystem_a (ServerConfig *cfg) {
    If (cfg) free (cfg);
}

Void close_subsystem_b (ServerConfig *cfg) {
    // Double free occurs here!
    If (cfg) free (cfg);
}

Int main (void) {
    ServerConfig *config = malloc (sizeof (ServerConfig));
    Config->port = 8080;

    ServerConfig *alias = config;

    Close_subsystem_a (config);
    Close_subsystem_b (alias);

    Return 0;
}
