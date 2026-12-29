#include <stdio.h>
int main(void) {
    int n; unsigned long long fact=1;
    printf("Enter a non-negative integer (0-20): "); scanf("%d", &n);
    if (n<0 || n>20) { puts("Input out of range"); return 1; }
    for (int i=2; i<=n; i++) fact *= (unsigned)i;
    printf("Factorial = %llu\n", fact); return 0;
}
