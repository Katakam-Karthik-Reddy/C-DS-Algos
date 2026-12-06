// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// void allocate_array(int *arr, size_t size) {
//     arr = (int*)malloc(size * sizeof(int));
//     if (arr) {
//         for (size_t i = 0; i < size; i++) {
//             arr[i] = (int)(i * 10);
//         }
//     }
// }

// int main(void) {
//     int *my_array = NULL;
//     allocate_array(my_array, 5);

//     // Crash: my_array is still NULL!
//     printf("First element: %d\n", my_array[0]);

//     free(my_array);
//     return 0;
// }


#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void allocate_array(uint32_t **arr, size_t size) {
    if(arr == NULL  || size == 0){
        return ;
    }

    *arr = malloc(size * sizeof(uint32_t));
    if(*arr == NULL){
        return ;
    }

    for(size_t i=0; i < size; i++) {
        (*arr)[i] = (uint32_t)((i+1) * 10);
    }
}

int main(void) {
    uint32_t *my_array = NULL;
    allocate_array(&my_array, 5);
    if(my_array == NULL){
        return EXIT_FAILURE;
    }

    printf("First element: %d\n", my_array[0]);

    free(my_array);
    return EXIT_SUCCESS;
}