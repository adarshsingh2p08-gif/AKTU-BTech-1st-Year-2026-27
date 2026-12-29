#include <stdio.h>
unsigned long long factorial(unsigned int n) {
    if(n<=1) return 1;
    return n*factorial(n-1);
}
int main(void) {
    unsigned int n; printf("Enter n (0-20): "); scanf("%u",&n);
    if(n>20) puts("Enter a value up to 20.");
    else printf("Factorial = %llu\n",factorial(n));
    return 0;
}
