// defective code to solve
// #include <stdio.h>
// #include <stdint.h>
// #include <string.h>

// // Simulated SRAM DMA Buffer
// Static uint 8_t ethernet_rx_buffer[64];

// // Simulated CPU L 1 Cache Line
// Static uint 8_t cpu_l 1_cache[64];
// Static int cache_is_dirty = 1;

// Void simulate_dma_reception (void) {
//     // Hardware DMA writes directly to physical SRAM
//     Strcpy ((char*) ethernet_rx_buffer, "PACKET_HEADER_PAYLOAD_VALID_2026");
// }

// Void process_packet (void) {
//     // Defective: CPU reads from L 1 D-Cache without cache invalidation!
//     Printf ("CPU Reading packet: %s\n", 
//            Cache_is_dirty ? " (Stale garbage in L 1 Cache)" : (char*) ethernet_rx_buffer);
// }

// Int main (void) {
//     // Pre-populate stale cache
//     Strcpy ((char*) cpu_l 1_cache, "OLD_STALE_PACKET_DATA");

//     Simulate_dma_reception ();
//     Process_packet (); // Reads stale data!

//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>
#include <string.h>

// Simulated SRAM DMA Buffer
Static uint 8_t ethernet_rx_buffer[64];

// Simulated CPU L 1 Cache Line
Static uint 8_t cpu_l 1_cache[64];
Static int cache_is_dirty = 1;

Void simulate_dma_reception (void) {
    // Hardware DMA writes directly to physical SRAM
    Strcpy ((char*) ethernet_rx_buffer, "PACKET_HEADER_PAYLOAD_VALID_2026");
}

Void process_packet (void) {
    // Defective: CPU reads from L 1 D-Cache without cache invalidation!
    Printf ("CPU Reading packet: %s\n", 
           Cache_is_dirty ? " (Stale garbage in L 1 Cache)" : (char*) ethernet_rx_buffer);
}

Int main (void) {
    // Pre-populate stale cache
    Strcpy ((char*) cpu_l 1_cache, "OLD_STALE_PACKET_DATA");

    Simulate_dma_reception ();
    Process_packet (); // Reads stale data!

    Return 0;
}
