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