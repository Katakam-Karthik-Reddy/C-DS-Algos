// defective code to solve
// #include <stdio.h>

// // Goal: Read-only buffer, caller's data must not be modified
// void process_read_only_data(int * const data, size_t len) {
//     for (size_t i = 0; i < len; i++) {
//         // Compiler allows this modification because data is not pointer-to-const!
//         data[i] = data[i] * 2; 
//     }
// }

// int main(void) {
//     int samples[] = {1, 2, 3, 4};
//     process_read_only_data(samples, 4);

//     // Samples were mutated unintentionally!
//     printf("samples[0] = %d\n", samples[0]);
//     return 0;
// }


#include <stdio.h>

void process_read_only_data(const int * data, size_t len) {
    if(data == NULL){
        return ;
    }
    for (size_t i = 0; i < len; i++) {
        printf("%d\n", data[i]); 
    }
}

int main(void) {
    const int samples[] = {1, 2, 3, 4};
    const size_t len = sizeof(samples)/sizeof(samples[0]);
    process_read_only_data(samples, len);

    printf("samples[0] = %d\n", samples[0]);
    return 0;
}