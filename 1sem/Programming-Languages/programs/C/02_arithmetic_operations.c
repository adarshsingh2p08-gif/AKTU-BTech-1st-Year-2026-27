#include <stdio.h>
int main(void) {
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f%f", &a, &b);
    printf("Sum = %g\nDifference = %g\nProduct = %g\n", a+b, a-b, a*b);
    if (b != 0) printf("Division = %g\n", a/b);
    else printf("Division is not possible (zero divisor).\n");
    return 0;
}
