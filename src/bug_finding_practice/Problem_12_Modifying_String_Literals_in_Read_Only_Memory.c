// defective code to solve
// #include <stdio.h>
// #include <ctype.h>

// Void capitalize_first (char *s) {
//     If (s && s[0] != '\0') {
//         S[0] = toupper ((unsigned char) s[0]);
//     }
// }

// Int main (void) {
//     // Defective: Pointer to read-only string literal
//     Char *text = "hello systems world";
//     Capitalize_first (text);
//     Printf ("%s\n", text);
//     Return 0;
// }


#include <stdio.h>
#include <ctype.h>

const char * capitalize_first (char *s) {
    if(s != NULL && *s != '\0'){
        *s = (char)toupper((unsigned char) *s);
    }
    return s;
}

int main (void) {
    
    char text[] = "hello systems world";
    printf("%s\n", capitalize_first(text));
    return 0;
}
