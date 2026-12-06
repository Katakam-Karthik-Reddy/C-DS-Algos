// defective code to solve
// #include <stdio.h>

// Struct DeviceStatus {
//     Int is_active : 1; // Signed 1-bit integer!
//     Int error_code : 7;
// };

// Int main (void) {
//     Struct DeviceStatus status;
//     Status. Is_active = 1;

//     // Evaluates to false because status. Is_active is -1 !
//     If (status. Is_active == 1) {
//         Printf ("Device is active!\n");
//     } else {
//         Printf ("Device inactive! Actual value = %d\n", status. Is_active);
//     }

//     Return 0;
// }


#include <stdio.h>

Struct DeviceStatus {
    Int is_active : 1; // Signed 1-bit integer!
    Int error_code : 7;
};

Int main (void) {
    Struct DeviceStatus status;
    Status. Is_active = 1;

    // Evaluates to false because status. Is_active is -1 !
    If (status. Is_active == 1) {
        Printf ("Device is active!\n");
    } else {
        Printf ("Device inactive! Actual value = %d\n", status. Is_active);
    }

    Return 0;
}
