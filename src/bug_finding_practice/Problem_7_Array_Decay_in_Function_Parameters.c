// defective code to solve
// #include <stdio.h>

// void print_array_sum(int arr[]) {
//     // Defective: arr has decayed to int*
//     size_t count = sizeof(arr) / sizeof(arr[0]);
//     int sum = 0;
//     for (size_t i = 0; i < count; i++) {
//         sum += arr[i];
//     }
//     printf("Count: %zu, Sum: %d\n", count, sum);
// }

// int main(void) {
//     int numbers[] = {10, 20, 30, 40, 50, 60};
//     print_array_sum(numbers);
//     return 0;
// }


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