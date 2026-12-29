#include <stdio.h>
int main(void) {
    double l, w, r;
    printf("Enter rectangle length and width: "); scanf("%lf%lf", &l, &w);
    printf("Rectangle area = %.2f, perimeter = %.2f\n", l*w, 2*(l+w));
    printf("Enter circle radius: "); scanf("%lf", &r);
    printf("Circle area = %.2f, circumference = %.2f\n", 3.14159*r*r, 2*3.14159*r);
    return 0;
}
