#include <stdio.h>
int main(void) {
    int n, count=0; printf("Enter an integer: "); scanf("%d", &n);
    if (n<0) n=-n;
    do { count++; n/=10; } while (n);
    printf("Number of digits = %d\n", count); return 0;
}
