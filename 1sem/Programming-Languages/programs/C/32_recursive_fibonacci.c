#include <stdio.h>
unsigned long long fib(unsigned int n) { return n<2 ? n : fib(n-1)+fib(n-2); }
int main(void) {
    unsigned int n; printf("Enter term index (0-40): "); scanf("%u",&n);
    if (n>40) { puts("Input out of range"); return 1; }
    printf("Fibonacci term = %llu\n",fib(n)); return 0;
}
