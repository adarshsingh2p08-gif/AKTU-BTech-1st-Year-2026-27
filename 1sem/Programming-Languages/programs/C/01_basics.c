#include <stdio.h>
int main(void) {
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Sum = %.2f\nDifference = %.2f\nProduct = %.2f\n", a+b, a-b, a*b);
    if (b != 0) printf("Quotient = %.2f\n", a/b);
    else puts("Division by zero is undefined.");
    return 0;
}
