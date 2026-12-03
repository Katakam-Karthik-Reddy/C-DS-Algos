#include <stdio.h>
#include <stdbool.h>

#define FLAG_READ    0x01
#define FLAG_WRITE   0x02
#define FLAG_EXECUTE 0x04

bool can_execute(unsigned char permissions) {
    if ((permissions & FLAG_EXECUTE) == FLAG_EXECUTE) {
        return true;
    }
    return false;
}

int main(void) {
    unsigned char perms = FLAG_READ | FLAG_EXECUTE;
    if (can_execute(perms)) {
        printf("Access granted: execute enabled.\n");
    } else {
        printf("Access denied!\n");
    }
    return 0;
}