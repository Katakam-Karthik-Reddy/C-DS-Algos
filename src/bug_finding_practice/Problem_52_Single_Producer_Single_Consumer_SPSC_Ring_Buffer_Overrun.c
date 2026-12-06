// defective code to solve
// #include <stdio.h>
// #include <stdint.h>
// #include <stdbool.h>

// #define RING_BUFFER_SIZE 8

// Typedef struct {
//     Uint 8_t buffer[RING_BUFFER_SIZE];
//     Volatile size_t head;
//     Volatile size_t tail;
// } RingBuffer;

// Void rb_init (RingBuffer *rb) {
//     Rb->head = 0;
//     Rb->tail = 0;
// }

// Bool rb_push (RingBuffer *rb, uint 8_t byte) {
//     // Defective: Does not reserve a sentinel slot or maintain count!
//     // Allows head to collide with tail, making full buffer look empty!
//     Rb->buffer[rb->head] = byte;
//     Rb->head = (rb->head + 1) % RING_BUFFER_SIZE;
//     Return true; 
// }

// Bool rb_pop (RingBuffer *rb, uint 8_t *byte) {
//     If (rb->head == rb->tail) {
//         Return false; // Buffer empty
//     }
//     *byte = rb->buffer[rb->tail];
//     Rb->tail = (rb->tail + 1) % RING_BUFFER_SIZE;
//     Return true;
// }

// Int main (void) {
//     RingBuffer rb;
//     Rb_init (&rb);

//     // Push 8 items into size 8 buffer
//     For (uint 8_t i = 1; i <= 8; i++) {
//         Rb_push (&rb, i);
//     }

//     Uint 8_t val;
//     // Attempt to pop: reports empty because head == tail!
//     If (! Rb_pop (&rb, &val)) {
//         Printf ("BUG: Ring buffer reports EMPTY even though 8 bytes were pushed!\n");
//     }
//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

#define RING_BUFFER_SIZE 8

Typedef struct {
    Uint 8_t buffer[RING_BUFFER_SIZE];
    Volatile size_t head;
    Volatile size_t tail;
} RingBuffer;

Void rb_init (RingBuffer *rb) {
    Rb->head = 0;
    Rb->tail = 0;
}

Bool rb_push (RingBuffer *rb, uint 8_t byte) {
    // Defective: Does not reserve a sentinel slot or maintain count!
    // Allows head to collide with tail, making full buffer look empty!
    Rb->buffer[rb->head] = byte;
    Rb->head = (rb->head + 1) % RING_BUFFER_SIZE;
    Return true; 
}

Bool rb_pop (RingBuffer *rb, uint 8_t *byte) {
    If (rb->head == rb->tail) {
        Return false; // Buffer empty
    }
    *byte = rb->buffer[rb->tail];
    Rb->tail = (rb->tail + 1) % RING_BUFFER_SIZE;
    Return true;
}

Int main (void) {
    RingBuffer rb;
    Rb_init (&rb);

    // Push 8 items into size 8 buffer
    For (uint 8_t i = 1; i <= 8; i++) {
        Rb_push (&rb, i);
    }

    Uint 8_t val;
    // Attempt to pop: reports empty because head == tail!
    If (! Rb_pop (&rb, &val)) {
        Printf ("BUG: Ring buffer reports EMPTY even though 8 bytes were pushed!\n");
    }
    Return 0;
}
