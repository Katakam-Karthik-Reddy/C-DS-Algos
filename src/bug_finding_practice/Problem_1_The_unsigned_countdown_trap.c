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