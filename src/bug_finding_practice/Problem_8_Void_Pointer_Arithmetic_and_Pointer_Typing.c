// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// void write_payload(void *base_buffer, size_t offset_bytes, int payload) {
//     // ISO C forbids pointer arithmetic on void*
//     void *target = base_buffer + offset_bytes;
//     *(int*)target = payload;
// }

// int main(void) {
//     char *buffer = malloc(64);
//     if (!buffer) return 1;

//     write_payload(buffer, 3, 0x12345678); // Potentially unaligned write

//     free(buffer);
//     return 0;
// }


#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool write_payload_u32(void *base_buffer, size_t buffer_size,
                       size_t offset_bytes, uint32_t payload) {
    if (base_buffer == NULL || offset_bytes > buffer_size ||
        buffer_size - offset_bytes < sizeof(payload)) {
        return false;
    }

    unsigned char *target = (unsigned char *)base_buffer + offset_bytes;
    memcpy(target, &payload, sizeof(payload));
    return true;
}

int main(void) {
    size_t buf_size = 64;
    unsigned char *buffer = malloc(buf_size);
    if (buffer == NULL) {
        return EXIT_FAILURE;
    }

    if (!write_payload_u32(buffer, buf_size, 3, 0x12345678U)) {
        free(buffer);
        return EXIT_FAILURE;
    }

    free(buffer);
    return EXIT_SUCCESS;
}