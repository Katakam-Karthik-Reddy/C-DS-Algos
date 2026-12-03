#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>

#define FRAME_SIZE  4U

bool get_sensor_frame(uint8_t *buffer, size_t frame_length) {
    if(buffer != NULL && frame_length < FRAME_SIZE){
        return false;
    }

    uint8_t raw_frame[] = {0xAA, 0x12, 0x34, 0x55};
    memcpy(buffer, raw_frame, frame_length);

    return true;
}

int main(void) {
    uint8_t rx_packet[4] = {0}; 

    if(get_sensor_frame(rx_packet, sizeof(rx_packet))){
        printf("Header byte: 0x%02X\n", rx_packet[0]);
    }

    return 0;
}