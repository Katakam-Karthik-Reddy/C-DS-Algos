// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// Uint 32_t adc_to_millivolts (uint 16_t adc_raw) {
//     // Defective: Integer division truncates to 0 before multiplication!
//     Uint 32_t mv = (adc_raw / 4095) * 3300;
//     Return mv;
// }

// Int main (void) {
//     Uint 16_t test_samples[] = {0, 1024, 2048, 3072, 4095};

//     For (int i = 0; i < 5; i++) {
//         Uint 32_t mv = adc_to_millivolts (test_samples[i]);
//         Printf ("Raw: %4 u -> %u mV\n", test_samples[i], mv);
//     }
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

Uint 32_t adc_to_millivolts (uint 16_t adc_raw) {
    // Defective: Integer division truncates to 0 before multiplication!
    Uint 32_t mv = (adc_raw / 4095) * 3300;
    Return mv;
}

Int main (void) {
    Uint 16_t test_samples[] = {0, 1024, 2048, 3072, 4095};

    For (int i = 0; i < 5; i++) {
        Uint 32_t mv = adc_to_millivolts (test_samples[i]);
        Printf ("Raw: %4 u -> %u mV\n", test_samples[i], mv);
    }
    Return 0;
}
