// defective code to solve
// #include <stdio.h>
// #include <string.h>

// Void parse_nested (char *data) {
//     // Expected to parse: "user 1: admin, user 2: guest"
//     Char *record = strtok (data, ",");
//     While (record != NULL) {
//         Printf ("Record: %s\n", record);

//         // Inner strtok corrupts outer strtok's internal static pointer!
//         Char *name = strtok (record, ": ");
//         Char *role = strtok (NULL, ": ");
//         Printf ("  -> Name: %s, Role: %s\n", name, role);

//         Record = strtok (NULL, ","); // Breaks completely here!
//     }
// }

// Int main (void) {
//     Char input[] = "alice: engineer, bob: architect";
//     Parse_nested (input);
//     Return 0;
// }


#include <stdio.h>
#include <string.h>

Void parse_nested (char *data) {
    // Expected to parse: "user 1: admin, user 2: guest"
    Char *record = strtok (data, ",");
    While (record != NULL) {
        Printf ("Record: %s\n", record);

        // Inner strtok corrupts outer strtok's internal static pointer!
        Char *name = strtok (record, ": ");
        Char *role = strtok (NULL, ": ");
        Printf ("  -> Name: %s, Role: %s\n", name, role);

        Record = strtok (NULL, ","); // Breaks completely here!
    }
}

Int main (void) {
    Char input[] = "alice: engineer, bob: architect";
    Parse_nested (input);
    Return 0;
}
