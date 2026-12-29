#include <stdio.h>
int main(void) {
    int a, b, temp;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    temp = a; a = b; b = temp;
    printf("With third variable: a = %d, b = %d\n", a, b);

    a = a + b; b = a - b; a = a - b;
    printf("Without third variable: a = %d, b = %d\n", a, b);
    return 0;
}
