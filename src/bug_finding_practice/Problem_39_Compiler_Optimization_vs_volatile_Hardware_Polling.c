// defective code to solve
// #include <stdio.h>
// #include <stdbool.h>

// // Simulated hardware register modified by interrupt service routine
// Int status_register = 0; 

// Void wait_for_hardware_ready (void) {
//     Printf ("Waiting for hardware ready flag...\n");

//     // Defective: Optimizer turns this into:
//     // if (! Status_register) while (1);
//     While (status_register == 0) {
//         // Busy wait
//     }

//     Printf ("Hardware Ready!\n");
// }

// Int main (void) {
//     Wait_for_hardware_ready ();
//     Return 0;
// }


#include <stdio.h>
#include <stdbool.h>

// Simulated hardware register modified by interrupt service routine
Int status_register = 0; 

Void wait_for_hardware_ready (void) {
    Printf ("Waiting for hardware ready flag...\n");

    // Defective: Optimizer turns this into:
    // if (! Status_register) while (1);
    While (status_register == 0) {
        // Busy wait
    }

    Printf ("Hardware Ready!\n");
}

Int main (void) {
    Wait_for_hardware_ready ();
    Return 0;
}
