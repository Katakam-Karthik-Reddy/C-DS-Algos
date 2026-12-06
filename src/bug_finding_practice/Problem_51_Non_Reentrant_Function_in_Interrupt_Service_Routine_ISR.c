// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// // Defective: Calling non-reentrant standard library functions in ISR!
// Void UART_RX_IRQHandler (char incoming_byte) {
//     // Dynamic allocation inside ISR: Catastrophic in production embedded systems!
//     Char *event_log = (char*) malloc (32);
//     If (event_log) {
//         Snprintf (event_log, 32, "Byte: %c", incoming_byte);
//         Printf ("%s\n", event_log); // Unbounded I/O latency inside ISR
//         Free (event_log);
//     }
// }

// Int main (void) {
//     UART_RX_IRQHandler ('K');
//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Defective: Calling non-reentrant standard library functions in ISR!
Void UART_RX_IRQHandler (char incoming_byte) {
    // Dynamic allocation inside ISR: Catastrophic in production embedded systems!
    Char *event_log = (char*) malloc (32);
    If (event_log) {
        Snprintf (event_log, 32, "Byte: %c", incoming_byte);
        Printf ("%s\n", event_log); // Unbounded I/O latency inside ISR
        Free (event_log);
    }
}

Int main (void) {
    UART_RX_IRQHandler ('K');
    Return 0;
}
