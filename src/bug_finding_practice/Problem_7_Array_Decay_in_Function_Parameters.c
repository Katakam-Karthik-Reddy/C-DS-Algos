#include <stddef.h>
#include <stdio.h>

#define ARRAY_LEN(a) (sizeof(a) / sizeof((a)[0]))

void print_array_sum(const int *arr, size_t size) {
    if (arr == NULL && size > 0) {
        fprintf(stderr, "Error: NULL array with non-zero size\n");
        return;
    }

    long long sum = 0;
    for (size_t i = 0; i < size; i++) {
        sum += arr[i];
    }
    printf("Count: %zu, Sum: %lld\n", size, sum);
}

int main(void) {
    int numbers[] = {10, 20, 30, 40, 50, 60};
    print_array_sum(numbers, ARRAY_LEN(numbers));
    return 0;
}