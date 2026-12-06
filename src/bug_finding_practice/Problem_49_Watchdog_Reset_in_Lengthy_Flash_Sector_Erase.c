// defective code to solve
// #include <stdio.h>
// #include <stdint.h>
// #include <stdbool.h>

// // Simulated Watchdog Timer
// Static int wdt_counter = 0;
// #define WDT_TIMEOUT_TICKS 100

// Void mock_wdt_tick (void) {
//     Wdt_counter++;
//     If (wdt_counter >= WDT_TIMEOUT_TICKS) {
//         Fprintf (stderr, "FATAL: HARDWARE WATCHDOG RESET TRIGGERED!\n");
//     }
// }

// Void WDT_Feed (void) {
//     Wdt_counter = 0;
// }

// Void flash_erase_sector (uint 32_t sector) {
//     printf ("Beginning erase of Flash sector %u...\n", sector);

//     // Simulating a 400-tick blocking erase
//     For (int tick = 0; tick < 400; tick++) {
//         Mock_wdt_tick (); // Hardware timer keeps ticking

//         // Defective: Developer forgot to feed watchdog inside blocking loop!
//         // WDT_Feed (); 
//     }

//     Printf ("Flash sector erased successfully.\n");
// }

// Int main (void) {
//     Flash_erase_sector (3);
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

// Simulated Watchdog Timer
Static int wdt_counter = 0;
#define WDT_TIMEOUT_TICKS 100

Void mock_wdt_tick (void) {
    Wdt_counter++;
    If (wdt_counter >= WDT_TIMEOUT_TICKS) {
        Fprintf (stderr, "FATAL: HARDWARE WATCHDOG RESET TRIGGERED!\n");
    }
}

Void WDT_Feed (void) {
    Wdt_counter = 0;
}

Void flash_erase_sector (uint 32_t sector) {
    printf ("Beginning erase of Flash sector %u...\n", sector);

    // Simulating a 400-tick blocking erase
    For (int tick = 0; tick < 400; tick++) {
        Mock_wdt_tick (); // Hardware timer keeps ticking

        // Defective: Developer forgot to feed watchdog inside blocking loop!
        // WDT_Feed (); 
    }

    Printf ("Flash sector erased successfully.\n");
}

Int main (void) {
    Flash_erase_sector (3);
    Return 0;
}
