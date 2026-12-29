#include <stdio.h>
int main(void) {
    int n, prime=1, rev=0;
    printf("Enter a non-negative integer: "); scanf("%d",&n);
    if(n<2) prime=0;
    for(int i=2;i<=n/i && prime;i++) if(n%i==0) prime=0;
    printf("%d is %sprime.\n",n,prime?"":"not ");
    int original=n;
    while(n>0){ rev=rev*10+n%10; n/=10; }
    printf("Reverse = %d\n%s\n",rev,original==rev?"Palindrome":"Not palindrome");
    return 0;
}
