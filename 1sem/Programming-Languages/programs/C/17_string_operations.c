#include <stdio.h>
#include <string.h>
int main(void) {
    char a[100],b[100],copy[100];
    printf("Enter two words: "); scanf("%99s%99s",a,b);
    printf("Length of first = %zu\n",strlen(a));
    strcpy(copy,a); printf("Copied = %s\n",copy);
    printf("strcmp result = %d\n",strcmp(a,b));
    printf("Concatenated = %s\n",strcat(copy,b));
    return 0;
}
