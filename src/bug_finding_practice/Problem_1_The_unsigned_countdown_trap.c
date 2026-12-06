// defective code to solve
// #include <stdio.h>

// void countdown(unsigned int start) {
//     // Expected: Count from start down to 0 inclusive
//     for (unsigned int i = start; i >= 0; i--) {
//         printf("%u\n", i);
//     }
//     printf("Liftoff!\n");
// }

// int main(void) {
//     countdown(5);
//     return 0;
// }


#include <stdio.h>

void countdown(unsigned int start) {
    do{
        printf("%u\n", start);
    }while(start-- > 0);

    printf("Liftoff!\n");
}

int main(void) {
    countdown(5);
    return 0;
}