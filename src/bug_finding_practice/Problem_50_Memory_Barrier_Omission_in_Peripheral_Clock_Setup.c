// defective code to solve
// #include <stdio.h>
// #include <stdint.h>
// #include <stdbool.h>

// Static uint 32_t RCC_APB 2 ENR = 0;
// Static uint 32_t SPI 1_CR 1    = 0;
// Static bool spi_clock_active = false;

// Void enable_spi 1_clock (void) {
//     RCC_APB 2 ENR |= (1 U << 12); // Request SPI 1 clock enable
//     // In hardware: takes 2 APB bus cycles for clock to stabilize!
// }

// Void configure_spi 1 (void) {
//     Enable_spi 1_clock ();

//     // Defective: Writing immediately without memory barrier or read-back!
//     // Peripheral register write fails if clock is not yet propagated!
//     If ((RCC_APB 2 ENR & (1 U << 12)) && spi_clock_active) {
//         SPI 1_CR 1 = 0 x 0354;
//         Printf ("SPI 1 Configured successfully: 0 x%04 X\n", SPI 1_CR 1);
//     } else {
//         Printf ("ERROR: SPI 1 write dropped! Clock was not active yet.\n");
//     }
// }

// Int main (void) {
//     Configure_spi 1 ();
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

Static uint 32_t RCC_APB 2 ENR = 0;
Static uint 32_t SPI 1_CR 1    = 0;
Static bool spi_clock_active = false;

Void enable_spi 1_clock (void) {
    RCC_APB 2 ENR |= (1 U << 12); // Request SPI 1 clock enable
    // In hardware: takes 2 APB bus cycles for clock to stabilize!
}

Void configure_spi 1 (void) {
    Enable_spi 1_clock ();

    // Defective: Writing immediately without memory barrier or read-back!
    // Peripheral register write fails if clock is not yet propagated!
    If ((RCC_APB 2 ENR & (1 U << 12)) && spi_clock_active) {
        SPI 1_CR 1 = 0 x 0354;
        Printf ("SPI 1 Configured successfully: 0 x%04 X\n", SPI 1_CR 1);
    } else {
        Printf ("ERROR: SPI 1 write dropped! Clock was not active yet.\n");
    }
}

Int main (void) {
    Configure_spi 1 ();
    Return 0;
}
