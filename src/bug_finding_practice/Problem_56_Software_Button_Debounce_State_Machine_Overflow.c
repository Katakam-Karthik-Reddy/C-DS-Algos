// defective code to solve
// #include <stdio.h>
// #include <stdint.h>
// #include <stdbool.h>

// #define DEBOUNCE_MS 50

// Typedef struct {
//     Uint 32_t next_allowed_sample_time;
//     Bool last_state;
// } ButtonDebouncer;

// Bool is_button_pressed_debounced (ButtonDebouncer *btn, uint 32_t current_time, bool raw_pin) {
//     // Defective comparison: Breaks when current_time approaches UINT 32_MAX!
//     If (current_time >= btn->next_allowed_sample_time) {
//         If (raw_pin != btn->last_state) {
//             Btn->last_state = raw_pin;
//             Btn->next_allowed_sample_time = current_time + DEBOUNCE_MS; // Wraps near UINT 32_MAX!
//             Return raw_pin;
//         }
//     }
//     Return false;
// }

// Int main (void) {
//     ButtonDebouncer btn = { .next_allowed_sample_time = 0, .last_state = false };

//     // Simulate timer near wrap-around
//     Uint 32_t near_wrap_time = 0 xFFFFFFFC;
//     Is_button_pressed_debounced (&btn, near_wrap_time, true);

//     Printf ("Next allowed time wrapped to: %u\n", btn. Next_allowed_sample_time);

//     // Now advance 1 tick (still before 50 ms):
//     Uint 32_t current = 0 xFFFFFFFD;
//     If (current >= btn. Next_allowed_sample_time) {
//         Printf ("BUG: State machine misfired immediately due to wrap comparison!\n");
//     }

//     Return 0;
// }


#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

#define DEBOUNCE_MS 50

Typedef struct {
    Uint 32_t next_allowed_sample_time;
    Bool last_state;
} ButtonDebouncer;

Bool is_button_pressed_debounced (ButtonDebouncer *btn, uint 32_t current_time, bool raw_pin) {
    // Defective comparison: Breaks when current_time approaches UINT 32_MAX!
    If (current_time >= btn->next_allowed_sample_time) {
        If (raw_pin != btn->last_state) {
            Btn->last_state = raw_pin;
            Btn->next_allowed_sample_time = current_time + DEBOUNCE_MS; // Wraps near UINT 32_MAX!
            Return raw_pin;
        }
    }
    Return false;
}

Int main (void) {
    ButtonDebouncer btn = { .next_allowed_sample_time = 0, .last_state = false };

    // Simulate timer near wrap-around
    Uint 32_t near_wrap_time = 0 xFFFFFFFC;
    Is_button_pressed_debounced (&btn, near_wrap_time, true);

    Printf ("Next allowed time wrapped to: %u\n", btn. Next_allowed_sample_time);

    // Now advance 1 tick (still before 50 ms):
    Uint 32_t current = 0 xFFFFFFFD;
    If (current >= btn. Next_allowed_sample_time) {
        Printf ("BUG: State machine misfired immediately due to wrap comparison!\n");
    }

    Return 0;
}
