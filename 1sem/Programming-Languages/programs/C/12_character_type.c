#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch; printf("Enter a character: "); scanf("%c", &ch);
    if (isalpha((unsigned char)ch)) puts("Alphabet");
    else if (isdigit((unsigned char)ch)) puts("Digit");
    else puts("Special character");
    return 0;
}
