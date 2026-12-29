#include <stdio.h>
int main(void) {
    char s[200]; int len=0; printf("Enter a string: "); fgets(s,sizeof s,stdin);
    while(s[len]!='\0'&&s[len]!='\n')len++;
    printf("Length = %d\n",len); return 0;
}
