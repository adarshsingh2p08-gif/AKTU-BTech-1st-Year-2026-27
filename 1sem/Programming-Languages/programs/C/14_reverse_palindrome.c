#include <stdio.h>
int main(void) {
    int n,original,rev=0; printf("Enter a non-negative integer: "); scanf("%d",&n);
    original=n; while(n>0) { rev=rev*10+n%10; n/=10; }
    printf("Reverse = %d\n",rev);
    puts(original==rev ? "Palindrome" : "Not palindrome"); return 0;
}
