#include <stdio.h>
int main(void) {
    double c, f;
    printf("Enter temperature in Celsius: "); scanf("%lf", &c);
    f = c*9/5+32;
    printf("Fahrenheit = %.2f\n", f);
    printf("Enter temperature in Fahrenheit: "); scanf("%lf", &f);
    printf("Celsius = %.2f\n", (f-32)*5/9);
    return 0;
}
