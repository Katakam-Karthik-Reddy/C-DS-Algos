// defective code to solve
// #include <stdio.h>
// #include <stdbool.h>

// // Simulated RTOS Sync Primitive
// Typedef struct {
//     Bool is_locked;
//     // Defective: Plain binary semaphore has NO priority inheritance support!
// } BinarySemaphore;

// Void sem_give (BinarySemaphore *s) { s->is_locked = false; }
// Bool sem_take (BinarySemaphore *s) {
//     If (! S->is_locked) {
//         S->is_locked = true;
//         Return true;
//     }
//     Return false;
// }

// Int main (void) {
//     Printf ("Priority Inversion Hazard: Binary Semaphore lacks priority inheritance!\n");
//     Return 0;
// }


#include <stdio.h>
#include <stdbool.h>

// Simulated RTOS Sync Primitive
Typedef struct {
    Bool is_locked;
    // Defective: Plain binary semaphore has NO priority inheritance support!
} BinarySemaphore;

Void sem_give (BinarySemaphore *s) { s->is_locked = false; }
Bool sem_take (BinarySemaphore *s) {
    If (! S->is_locked) {
        S->is_locked = true;
        Return true;
    }
    Return false;
}

Int main (void) {
    Printf ("Priority Inversion Hazard: Binary Semaphore lacks priority inheritance!\n");
    Return 0;
}
