// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// Typedef struct Node {
//     Int value;
//     Struct Node *next;
// } Node;

// Void delete_entire_list (Node *head) {
//     Node *curr = head;
//     While (curr != NULL) {
//         Free (curr);          // Node is freed!
//         Curr = curr->next;   // Use-After-Free: reading freed memory!
//     }
// }

// Int main (void) {
//     Node *n 1 = malloc (sizeof (Node));
//     Node *n 2 = malloc (sizeof (Node));
//     N 1->value = 1; n 1->next = n 2;
//     N 2->value = 2; n 2->next = NULL;

//     Delete_entire_list (n 1);
//     Printf ("List cleaned up.\n");
//     Return 0;
// }


#include <stdio.h>
#include <stdlib.h>

Typedef struct Node {
    Int value;
    Struct Node *next;
} Node;

Void delete_entire_list (Node *head) {
    Node *curr = head;
    While (curr != NULL) {
        Free (curr);          // Node is freed!
        Curr = curr->next;   // Use-After-Free: reading freed memory!
    }
}

Int main (void) {
    Node *n 1 = malloc (sizeof (Node));
    Node *n 2 = malloc (sizeof (Node));
    N 1->value = 1; n 1->next = n 2;
    N 2->value = 2; n 2->next = NULL;

    Delete_entire_list (n 1);
    Printf ("List cleaned up.\n");
    Return 0;
}
