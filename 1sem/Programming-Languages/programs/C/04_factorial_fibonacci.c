#include <stdio.h>
unsigned long long fact(unsigned int n) { return n<=1 ? 1 : n*fact(n-1); }
int main(void) {
    unsigned int n;
    printf("Enter n (0-20) for factorial: "); scanf("%u",&n);
    if(n<=20) printf("Factorial = %llu\n",fact(n));
    else puts("Enter a value up to 20.");
    int terms; long long a=0,b=1;
    printf("Fibonacci terms: "); scanf("%d",&terms);
    for(int i=0;i<terms;i++){ printf("%lld ",a); long long t=a+b; a=b; b=t; }
    puts("");
    return 0;
}
