// defective code to solve
// #include <stdio.h>

// int main(void) {
//     int arr[5] = {0};
//     int i = 0;

//     // Defective: multiple modifications of 'i' without intervening sequence point
//     while (i < 5) {
//         arr[i] = i++;
//     }

//     for (int k = 0; k < 5; k++) {
//         printf("arr[%d] = %d\n", k, arr[k]);
//     }
//     return 0;
// }


#include <stdio.h>

int main(void) {
    int arr[5] = {0};
    const size_t len = sizeof(arr)/sizeof(int);
    
    for(size_t i = 0; i<len; i++){
        arr[i] = (int)i;
    }

    for (int k = 0; k < 5; k++) {
        printf("arr[%d] = %d\n", k, arr[k]);
    }
    return 0;
}