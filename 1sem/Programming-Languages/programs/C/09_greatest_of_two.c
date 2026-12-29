#include <stdio.h>
int main(void) {
    int a, b;
    printf("Enter two integers: "); scanf("%d%d", &a, &b);
    if (a > b) printf("%d is greater.\n", a);
    else if (b > a) printf("%d is greater.\n", b);
    else puts("Both numbers are equal.");
    return 0;
}
