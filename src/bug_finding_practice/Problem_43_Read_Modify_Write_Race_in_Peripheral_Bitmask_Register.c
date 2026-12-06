// defective code to solve
// #include <stdio.h>
// #include <stdint.h>

// // Simulated GPIO Port Output Data Register
// Static volatile uint 32_t GPIOA_ODR = 0 x 0000;

// // Main thread toggles Pin 0
// Void toggle_pin_0 (void) {
//     // Read-Modify-Write hazard!
//     GPIOA_ODR |= (1 U << 0);
// }

// // Simulated Hardware Interrupt: preempts main thread and toggles Pin 1
// Void EXTI 0_IRQHandler (void) {
//     GPIOA_ODR |= (1 U << 1);
// }

// Int main (void) {
//     // Step 1: Main thread starts RMW: reads current state (0 x 00)
//     Uint 32_t temp = GPIOA_ODR;
//     Temp |= (1 U << 0);

//     // Step 2: Interrupt fires midway through and modifies ODR
//     EXTI 0_IRQHandler ();
//     Printf ("ODR after ISR: 0 x%04 X (Expected Pin 1 set)\n", GPIOA_ODR);

//     // Step 3: Main thread finishes writing its stale value back
//     GPIOA_ODR = temp;
//     Printf ("ODR after Main finishes: 0 x%04 X (Pin 1 lost!)\n", GPIOA_ODR);

//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>

// Simulated GPIO Port Output Data Register
Static volatile uint 32_t GPIOA_ODR = 0 x 0000;

// Main thread toggles Pin 0
Void toggle_pin_0 (void) {
    // Read-Modify-Write hazard!
    GPIOA_ODR |= (1 U << 0);
}

// Simulated Hardware Interrupt: preempts main thread and toggles Pin 1
Void EXTI 0_IRQHandler (void) {
    GPIOA_ODR |= (1 U << 1);
}

Int main (void) {
    // Step 1: Main thread starts RMW: reads current state (0 x 00)
    Uint 32_t temp = GPIOA_ODR;
    Temp |= (1 U << 0);

    // Step 2: Interrupt fires midway through and modifies ODR
    EXTI 0_IRQHandler ();
    Printf ("ODR after ISR: 0 x%04 X (Expected Pin 1 set)\n", GPIOA_ODR);

    // Step 3: Main thread finishes writing its stale value back
    GPIOA_ODR = temp;
    Printf ("ODR after Main finishes: 0 x%04 X (Pin 1 lost!)\n", GPIOA_ODR);

    Return 0;
}
