#include <stdio.h>
int main(void) {
    int n, x, digits=0; long long sum=0;
    printf("Enter a non-negative integer: "); scanf("%d", &n);
    if (n<0) { puts("Invalid input"); return 1; }
    x=n; do { digits++; x/=10; } while (x);
    x=n; do { int d=x%10, p=1; for (int i=0;i<digits;i++) p*=d; sum+=p; x/=10; } while (x);
    puts(sum==n ? "Armstrong number" : "Not an Armstrong number"); return 0;
}
