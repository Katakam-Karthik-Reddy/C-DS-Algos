// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// // Simulated linker script symbols provided by the linker
// Extern uint 32_t _sdata;  // Start of .data in RAM
// Extern uint 32_t _edata;  // End of .data in RAM
// Extern uint 32_t _sidata; // Start of .data in FLASH

// // Mock memory buffers to simulate Flash and RAM in user-space
// Static uint 32_t mock_flash[16] = {0 xAA, 0 xBB, 0 xCC, 0 xDD};
// Static uint 32_t mock_ram[16]   = {0};

// Uint 32_t _sidata = (uintptr_t)&mock_flash[0];
// Uint 32_t _sdata  = (uintptr_t)&mock_ram[0];
// Uint 32_t _edata  = (uintptr_t)&mock_ram[4];

// Void defective_init_data (void) {
//     // Defective: Treating linker script symbols as values instead of addresses!
//     Uint 32_t *dest = (uint 32_t*)_sdata;
//     Uint 32_t *src  = (uint 32_t*)_sidata;

//     While (dest < (uint 32_t*)_edata) {
//         *dest++ = *src++;
//     }
// }

// Int main (void) {
//     Defective_init_data ();
//     Printf ("RAM[0] = 0 x%X\n", mock_ram[0]);
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

// Simulated linker script symbols provided by the linker
Extern uint 32_t _sdata;  // Start of .data in RAM
Extern uint 32_t _edata;  // End of .data in RAM
Extern uint 32_t _sidata; // Start of .data in FLASH

// Mock memory buffers to simulate Flash and RAM in user-space
Static uint 32_t mock_flash[16] = {0 xAA, 0 xBB, 0 xCC, 0 xDD};
Static uint 32_t mock_ram[16]   = {0};

Uint 32_t _sidata = (uintptr_t)&mock_flash[0];
Uint 32_t _sdata  = (uintptr_t)&mock_ram[0];
Uint 32_t _edata  = (uintptr_t)&mock_ram[4];

Void defective_init_data (void) {
    // Defective: Treating linker script symbols as values instead of addresses!
    Uint 32_t *dest = (uint 32_t*)_sdata;
    Uint 32_t *src  = (uint 32_t*)_sidata;

    While (dest < (uint 32_t*)_edata) {
        *dest++ = *src++;
    }
}

Int main (void) {
    Defective_init_data ();
    Printf ("RAM[0] = 0 x%X\n", mock_ram[0]);
    Return 0;
}
