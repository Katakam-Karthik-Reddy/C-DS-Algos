// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// // Compiler directive packing fields without padding
// #pragma pack (push, 1)
// Typedef struct {
//     Uint 8_t packet_type;     // 1 byte
//     Uint 32_t dma_payload[8]; // Starts at offset 1: Not 4-byte aligned!
// } TelemetryPacket;
// #pragma pack (pop)

// Void start_dma_transfer (const uint 32_t *buffer, size_t words) {
//     Uintptr_t addr = (uintptr_t) buffer;
//     Printf ("Configuring DMA destination address: 0 x%08 lX\n", (unsigned long) addr);

//     // Hardware DMA assertion check: Requires 32-bit (4-byte) alignment
//     If (addr % sizeof (uint 32_t) != 0) {
//         Fprintf (stderr, "FATAL: Hardware BusFault! DMA address is unaligned!\n");
//     } else {
//         Printf ("DMA transfer started successfully (%zu words).\n", words);
//     }
// }

// Int main (void) {
//     TelemetryPacket pkt;
//     Start_dma_transfer (pkt. Dma_payload, 8);
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

// Compiler directive packing fields without padding
#pragma pack (push, 1)
Typedef struct {
    Uint 8_t packet_type;     // 1 byte
    Uint 32_t dma_payload[8]; // Starts at offset 1: Not 4-byte aligned!
} TelemetryPacket;
#pragma pack (pop)

Void start_dma_transfer (const uint 32_t *buffer, size_t words) {
    Uintptr_t addr = (uintptr_t) buffer;
    Printf ("Configuring DMA destination address: 0 x%08 lX\n", (unsigned long) addr);

    // Hardware DMA assertion check: Requires 32-bit (4-byte) alignment
    If (addr % sizeof (uint 32_t) != 0) {
        Fprintf (stderr, "FATAL: Hardware BusFault! DMA address is unaligned!\n");
    } else {
        Printf ("DMA transfer started successfully (%zu words).\n", words);
    }
}

Int main (void) {
    TelemetryPacket pkt;
    Start_dma_transfer (pkt. Dma_payload, 8);
    Return 0;
}
