#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[300]; int v=0,c=0; printf("Enter a line: "); fgets(s,sizeof s,stdin);
    for(int i=0;s[i];i++)if(isalpha((unsigned char)s[i])){char ch=(char)tolower((unsigned char)s[i]);if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')v++;else c++;}
    printf("Vowels = %d\nConsonants = %d\n",v,c); return 0;
}
