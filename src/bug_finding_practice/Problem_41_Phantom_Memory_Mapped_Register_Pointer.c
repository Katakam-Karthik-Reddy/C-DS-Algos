// defective code to solve
// #include <stdio.h>
// #include <stdint.h>
// #include <stdbool.h>

// // Simulated hardware peripheral register memory map
// Static uint 32_t mock_uart_sr = 0 x 00; // Bit 7: TXE (Transmit Empty)

// // Defective: Missing volatile qualifier!
// #define UART_SR_ADDR      ((uint 32_t*)&mock_uart_sr)
// #define UART_SR           (*UART_SR_ADDR)
// #define UART_FLAG_TXE     (1 U << 7)

// Void uart_wait_for_tx_ready (void) {
//     Printf ("Waiting for UART TXE ready...\n");

//     // Optimizer caches UART_SR in a CPU register: infinite loop under -O 2!
//     While ((UART_SR & UART_FLAG_TXE) == 0) {
//         // Hardware busy-wait
//     }

//     Printf ("UART Ready to transmit data!\n");
// }

// Int main (void) {
//     // In real hardware, an interrupt/peripheral would set this asynchronously
//     Mock_uart_sr |= UART_FLAG_TXE;

//     Uart_wait_for_tx_ready ();
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

// Simulated hardware peripheral register memory map
Static uint 32_t mock_uart_sr = 0 x 00; // Bit 7: TXE (Transmit Empty)

// Defective: Missing volatile qualifier!
#define UART_SR_ADDR      ((uint 32_t*)&mock_uart_sr)
#define UART_SR           (*UART_SR_ADDR)
#define UART_FLAG_TXE     (1 U << 7)

Void uart_wait_for_tx_ready (void) {
    Printf ("Waiting for UART TXE ready...\n");

    // Optimizer caches UART_SR in a CPU register: infinite loop under -O 2!
    While ((UART_SR & UART_FLAG_TXE) == 0) {
        // Hardware busy-wait
    }

    Printf ("UART Ready to transmit data!\n");
}

Int main (void) {
    // In real hardware, an interrupt/peripheral would set this asynchronously
    Mock_uart_sr |= UART_FLAG_TXE;

    Uart_wait_for_tx_ready ();
    Return 0;
}
