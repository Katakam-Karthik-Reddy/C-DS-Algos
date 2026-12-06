// defective code to solve
// #include <stdio.h>

// char* create_greeting(const char* name) {
//     char buffer[128];
//     snprintf(buffer, sizeof(buffer), "Hello, %s! Welcome.", name);
//     return buffer; // Returning address of local stack variable
// }

// int main(void) {
//     char *msg = create_greeting("Alice");
//     printf("%s\n", msg);
//     return 0;
// }


#include <stdio.h>
#include <stdlib.h>

char *create_greeting(const char *name) {
    if (name == NULL) {
        return NULL;
    }

    int needed = snprintf(NULL, 0, "Hello, %s! Welcome.", name);
    if (needed < 0) {
        return NULL;
    }

    size_t size = (size_t)needed + 1;
    char *buffer = malloc(size);
    if (buffer == NULL) {
        return NULL;
    }

    snprintf(buffer, size, "Hello, %s! Welcome.", name);
    return buffer;
}

int main(void) {
    char *msg = create_greeting("Alice");
    if (msg == NULL) {
        return EXIT_FAILURE;
    }

    printf("%s\n", msg);
    free(msg);
    return EXIT_SUCCESS;
}