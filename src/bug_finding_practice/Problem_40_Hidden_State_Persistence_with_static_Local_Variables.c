// defective code to solve
// #include <stdio.h>

// Int compute_total (const int *values, size_t count) {
//     // Defective: static local retains state across independent calls!
//     Static int sum = 0;

//     For (size_t i = 0; i < count; i++) {
//         Sum += values[i];
//     }
//     Return sum;
// }

// Int main (void) {
//     Int batch 1[] = {10, 20, 30};
//     Int batch 2[] = {5, 5};

//     Int total 1 = compute_total (batch 1, 3); // 60
//     Int total 2 = compute_total (batch 2, 2); // Expected 10, but outputs 70!

//     Printf ("Total 1: %d (Expected: 60)\n", total 1);
//     Printf ("Total 2: %d (Expected: 10)\n", total 2);
//     Return 0;
// }


#include <stdio.h>

Int compute_total (const int *values, size_t count) {
    // Defective: static local retains state across independent calls!
    Static int sum = 0;

    For (size_t i = 0; i < count; i++) {
        Sum += values[i];
    }
    Return sum;
}

Int main (void) {
    Int batch 1[] = {10, 20, 30};
    Int batch 2[] = {5, 5};

    Int total 1 = compute_total (batch 1, 3); // 60
    Int total 2 = compute_total (batch 2, 2); // Expected 10, but outputs 70!

    Printf ("Total 1: %d (Expected: 60)\n", total 1);
    Printf ("Total 2: %d (Expected: 10)\n", total 2);
    Return 0;
}
