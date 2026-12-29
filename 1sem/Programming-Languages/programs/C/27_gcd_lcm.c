#include <stdio.h>
int main(void) {
    int a,b,x,y; printf("Enter two integers: "); scanf("%d%d",&a,&b);
    x=a<0?-a:a; y=b<0?-b:b;
    while (y) { int r=x%y; x=y; y=r; }
    printf("GCD = %d\n",x);
    if (x==0) puts("LCM is undefined for two zeros");
    else printf("LCM = %lld\n", (long long)(a/x)*b<0 ? -(long long)(a/x)*b : (long long)(a/x)*b);
    return 0;
}
