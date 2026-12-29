#include <stdio.h>
#include <string.h>
int main(void) {
    char a[100],b[100]; printf("Enter first string: "); fgets(a,sizeof a,stdin); printf("Enter second string: "); fgets(b,sizeof b,stdin);
    a[strcspn(a,"\n")]='\0'; b[strcspn(b,"\n")]='\0';
    int result=strcmp(a,b); puts(result==0?"Strings are equal":result<0?"First string comes before second":"First string comes after second"); return 0;
}
