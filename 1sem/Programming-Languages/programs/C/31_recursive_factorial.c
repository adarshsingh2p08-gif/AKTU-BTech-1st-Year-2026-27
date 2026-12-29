#include <stdio.h>
unsigned long long factorial(unsigned int n) { return n<2 ? 1 : n*factorial(n-1); }
int main(void) {
    int n; printf("Enter a number (0-20): "); scanf("%d",&n);
    if (n<0 || n>20) { puts("Input out of range"); return 1; }
    printf("Factorial = %llu\n",factorial((unsigned)n)); return 0;
}
