// defective code to solve
// #include <stdio.h>

// int main(void) {
//     float sum = 0.0f;
//     for (int i = 0; i < 10; i++) {
//         sum += 0.1f;
//     }

//     // Checking if sum reached exactly 1.0
//     if (sum == 1.0) {
//         printf("Target 1.0 reached successfully!\n");
//     } else {
//         printf("Failed! sum is actually %.10f\n", sum);
//     }

//     return 0;
// }


#include <stdio.h>
#include <math.h>

int main(void) {
    float sum = 0.0f;
    for (int i = 0; i < 10; i++) {
        sum += 0.1f;
    }

    // Checking if sum reached exactly 1.0
    if (fabsf(sum - 1.0f) < 1e-6f) {
        printf("Target 1.0 reached successfully!\n");
    } else {
        printf("Failed! sum is actually %.01f\n", (double)sum);
    }

    return 0;
}