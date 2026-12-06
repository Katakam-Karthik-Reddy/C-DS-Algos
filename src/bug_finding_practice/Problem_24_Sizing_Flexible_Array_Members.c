// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// Typedef struct {
//     Int packet_id;
//     Size_t payload_len;
//     Char payload[]; // C 99 Flexible Array Member
// } Packet;

// Packet* create_packet (int id, const char *data, size_t len) {
//     // Defective: Allocates only the header, 0 bytes for payload!
//     Packet *pkt = (Packet*) malloc (sizeof (Packet));
//     If (! Pkt) return NULL;

//     Pkt->packet_id = id;
//     Pkt->payload_len = len;

//     // Buffer overflow: payload was never allocated space
//     For (size_t i = 0; i < len; i++) {
//         Pkt->payload[i] = data[i];
//     }
//     Return pkt;
// }

// Int main (void) {
//     Packet *p = create_packet (101, "SYSTEM_OK", 9);
//     If (p) {
//         Printf ("Payload: %.*s\n", (int) p->payload_len, p->payload);
//         Free (p);
//     }
//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>

Typedef struct {
    Int packet_id;
    Size_t payload_len;
    Char payload[]; // C 99 Flexible Array Member
} Packet;

Packet* create_packet (int id, const char *data, size_t len) {
    // Defective: Allocates only the header, 0 bytes for payload!
    Packet *pkt = (Packet*) malloc (sizeof (Packet));
    If (! Pkt) return NULL;

    Pkt->packet_id = id;
    Pkt->payload_len = len;

    // Buffer overflow: payload was never allocated space
    For (size_t i = 0; i < len; i++) {
        Pkt->payload[i] = data[i];
    }
    Return pkt;
}

Int main (void) {
    Packet *p = create_packet (101, "SYSTEM_OK", 9);
    If (p) {
        Printf ("Payload: %.*s\n", (int) p->payload_len, p->payload);
        Free (p);
    }
    Return 0;
}
