// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// Int process_dataset (int *data, size_t size, int threshold) {
//     Int *temp_buf = malloc (size * sizeof (int));
//     If (! Temp_buf) return -1;

//     For (size_t i = 0; i < size; i++) {
//         If (data[i] < 0) {
//             // Defective: Leaks temp_buf on error exit
//             Return -2; 
//         }
//         Temp_buf[i] = data[i] * 2;
//     }

//     If (temp_buf[0] > threshold) {
//         // Defective: Another leaked exit path
//         Return 0;
//     }

//     Free (temp_buf);
//     Return 1;
// }

// Int main (void) {
//     Int sample[] = {-1, 5, 10};
//     Process_dataset (sample, 3, 20);
//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>

Int process_dataset (int *data, size_t size, int threshold) {
    Int *temp_buf = malloc (size * sizeof (int));
    If (! Temp_buf) return -1;

    For (size_t i = 0; i < size; i++) {
        If (data[i] < 0) {
            // Defective: Leaks temp_buf on error exit
            Return -2; 
        }
        Temp_buf[i] = data[i] * 2;
    }

    If (temp_buf[0] > threshold) {
        // Defective: Another leaked exit path
        Return 0;
    }

    Free (temp_buf);
    Return 1;
}

Int main (void) {
    Int sample[] = {-1, 5, 10};
    Process_dataset (sample, 3, 20);
    Return 0;
}
