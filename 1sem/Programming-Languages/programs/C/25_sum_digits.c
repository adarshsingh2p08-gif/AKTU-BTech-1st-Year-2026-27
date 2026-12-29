#include <stdio.h>
int main(void) {
    int n, sum=0; printf("Enter an integer: "); scanf("%d", &n);
    if (n<0) n=-n;
    do { sum += n%10; n/=10; } while (n);
    printf("Sum of digits = %d\n", sum); return 0;
}
