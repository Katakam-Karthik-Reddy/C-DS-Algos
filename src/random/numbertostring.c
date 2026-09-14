#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>


uint8_t* convert_number_to_string(int64_t value){
    uint8_t *buff = (uint8_t*)malloc(sizeof(uint8_t)*22);
    if(buff==NULL){
        return NULL;
    }
    uint64_t temp_value = (uint64_t)value;

    if(value == 0){
        buff[0] = '0';
        buff[1] = '\0';
        return buff;
    }

    uint8_t temp[22];
    size_t index = 0;

    if(value < 0){
        buff[index++] = '-';
        temp_value = -temp_value;
    }

    size_t i = 0;
    while(temp_value > 0){
        temp[i++] = '0' + (temp_value%10);
        temp_value = temp_value/10;
    }

    while(i>0 && i--){
        buff[index++] = temp[i];
    }
    buff[index++] = '\0';
    return buff;
}


int main(void){
    printf("converting number to char array\n");
    int64_t input_value = -92233720368547758;

    uint8_t *value_in_strting = convert_number_to_string(input_value);

    printf("%s", value_in_strting);

    return 0;
}