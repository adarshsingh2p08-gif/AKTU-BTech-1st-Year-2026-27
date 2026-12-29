#include <stdio.h>
#include <string.h>
int main(void) {
    char s1[100],s2[100];
    printf("Enter two words: "); scanf("%99s %99s",s1,s2);
    printf("Length of first = %zu\n",strlen(s1));
    printf("Comparison = %d\n",strcmp(s1,s2));
    strcpy(s2,s1); printf("Copied string = %s\n",s2);
    return 0;
}
