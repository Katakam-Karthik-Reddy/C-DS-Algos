#include <stdio.h>
#include <stdint.h>

#define NUM_SAMPLES 5
#define MAX_TEMP    150

uint32_t compute_average(uint32_t *samples, size_t count) {
    uint32_t sum = 0;
    for (size_t i = 0; i < count; i++) {
        sum += samples[i];
    }
    return sum / count;
}

int main(void) {
    uint32_t readings[NUM_SAMPLES] = {100, 102, 98, 105, 99};
    uint32_t avg = compute_average(readings, NUM_SAMPLES);
    printf("Average: %u\n", avg);

    if (avg > MAX_TEMP) {
        printf("WARNING: temperature too high!\n");
    }
    return 0;
}