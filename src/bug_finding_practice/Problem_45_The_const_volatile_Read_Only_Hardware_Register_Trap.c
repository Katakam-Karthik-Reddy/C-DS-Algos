// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// Static uint 32_t hw_adc_data_reg = 100;

// // Defective: Missing volatile qualifier!
// // Compiler treats *ADC_DR as immutable and optimizes polling away!
// Const uint 32_t * const ADC_DR = &hw_adc_data_reg;

// Uint 32_t poll_adc_until_value_changes (void) {
//     Uint 32_t initial = *ADC_DR;

//     // Compiler optimizes this to: if (initial == initial) while (1);
//     While (*ADC_DR == initial) {
//         // Wait for ADC conversion to produce new sample
//     }

//     Return *ADC_DR;
// }

// Int main (void) {
//     Printf ("Reading ADC Data Register...\n");
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

Static uint 32_t hw_adc_data_reg = 100;

// Defective: Missing volatile qualifier!
// Compiler treats *ADC_DR as immutable and optimizes polling away!
Const uint 32_t * const ADC_DR = &hw_adc_data_reg;

Uint 32_t poll_adc_until_value_changes (void) {
    Uint 32_t initial = *ADC_DR;

    // Compiler optimizes this to: if (initial == initial) while (1);
    While (*ADC_DR == initial) {
        // Wait for ADC conversion to produce new sample
    }

    Return *ADC_DR;
}

Int main (void) {
    Printf ("Reading ADC Data Register...\n");
    Return 0;
}
