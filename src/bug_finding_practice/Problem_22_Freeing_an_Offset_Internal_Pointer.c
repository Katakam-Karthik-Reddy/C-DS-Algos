// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// Int main (void) {
//     Char *packet = (char*) malloc (128);
//     If (! Packet) return 1;

//     // Skip a 4-byte header
//     Packet += 4;

//     // Do some packet processing...

//     // Fatal Crash: free () called on offset address!
//     Free (packet);
//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>

Int main (void) {
    Char *packet = (char*) malloc (128);
    If (! Packet) return 1;

    // Skip a 4-byte header
    Packet += 4;

    // Do some packet processing...

    // Fatal Crash: free () called on offset address!
    Free (packet);
    Return 0;
}
