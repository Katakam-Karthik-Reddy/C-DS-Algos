// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// // 64-bit counter updated in timer ISR
// Static volatile uint 64_t g_system_micros = 0 x 00000000 FFFFFFFFULL;

// // Simulated 32-bit CPU memory access
// Uint 64_t get_system_micros (void) {
//     // Defective: Non-atomic read on 32-bit CPU!
//     // In assembly:
//     // LDR R 0, [g_system_micros]      (reads low 32 bits: 0 xFFFFFFFF)
//     // --- INTERRUPT OCCURS HERE! --- (counter wraps to 0 x 0000000100000000)
//     // LDR R 1, [g_system_micros + 4]  (reads high 32 bits: 0 x 00000001)
//     // Result: 0 x 00000001 FFFFFFFF (corrupted future time jump!)
//     Return g_system_micros;
// }

// Int main (void) {
//     Printf ("Simulating 64-bit word tearing vulnerability on 32-bit architecture.\n");
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

// 64-bit counter updated in timer ISR
Static volatile uint 64_t g_system_micros = 0 x 00000000 FFFFFFFFULL;

// Simulated 32-bit CPU memory access
Uint 64_t get_system_micros (void) {
    // Defective: Non-atomic read on 32-bit CPU!
    // In assembly:
    // LDR R 0, [g_system_micros]      (reads low 32 bits: 0 xFFFFFFFF)
    // --- INTERRUPT OCCURS HERE! --- (counter wraps to 0 x 0000000100000000)
    // LDR R 1, [g_system_micros + 4]  (reads high 32 bits: 0 x 00000001)
    // Result: 0 x 00000001 FFFFFFFF (corrupted future time jump!)
    Return g_system_micros;
}

Int main (void) {
    Printf ("Simulating 64-bit word tearing vulnerability on 32-bit architecture.\n");
    Return 0;
}
