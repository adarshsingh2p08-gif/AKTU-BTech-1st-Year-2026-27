#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void) {
    char s[200]; printf("Enter a string: "); fgets(s,sizeof s,stdin); s[strcspn(s,"\n")]='\0';
    size_t n=strlen(s); int ok=1; for(size_t i=0;i<n/2;i++)if(tolower((unsigned char)s[i])!=tolower((unsigned char)s[n-1-i])){ok=0;break;}
    puts(ok?"Palindrome":"Not a palindrome"); return 0;
}
