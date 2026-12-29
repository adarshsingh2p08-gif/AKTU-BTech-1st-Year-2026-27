#include <stdio.h>
#include <string.h>
int main(void) {
    char source[200], destination[200]; printf("Enter a string: "); fgets(source,sizeof source,stdin);
    source[strcspn(source,"\n")]='\0'; strcpy(destination,source);
    printf("Copied string: %s\n",destination); return 0;
}
