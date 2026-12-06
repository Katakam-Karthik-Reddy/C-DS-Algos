// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// // Sensor sends Big-Endian: [MSB, LSB]
// // 0 x 00, 0 xFA = 250 (i.e. 25.0 degrees Celsius)
// Uint 16_t parse_sensor_reading (const uint 8_t *i 2 c_buf) {
//     // Defective: Assumes host CPU is Big-Endian!
//     Return *(const uint 16_t*) i 2 c_buf;
// }

// Int main (void) {
//     Uint 8_t wire_data[2] = {0 x 00, 0 xFA}; // 250 in Big Endian

//     Uint 16_t temp = parse_sensor_reading (wire_data);

//     // On Little-Endian CPU: prints 0 xFA 00 (64000) instead of 250!
//     Printf ("Decoded temperature: %u (Expected: 250)\n", temp);
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

// Sensor sends Big-Endian: [MSB, LSB]
// 0 x 00, 0 xFA = 250 (i.e. 25.0 degrees Celsius)
Uint 16_t parse_sensor_reading (const uint 8_t *i 2 c_buf) {
    // Defective: Assumes host CPU is Big-Endian!
    Return *(const uint 16_t*) i 2 c_buf;
}

Int main (void) {
    Uint 8_t wire_data[2] = {0 x 00, 0 xFA}; // 250 in Big Endian

    Uint 16_t temp = parse_sensor_reading (wire_data);

    // On Little-Endian CPU: prints 0 xFA 00 (64000) instead of 250!
    Printf ("Decoded temperature: %u (Expected: 250)\n", temp);
    Return 0;
}
