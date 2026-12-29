#include <stdio.h>
int main(void) {
    int n, year;
    printf("Enter an integer: "); scanf("%d", &n);
    printf("%d is %s\n", n, n % 2 == 0 ? "even" : "odd");
    printf("Enter a year: "); scanf("%d", &year);
    puts(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0) ? "Leap year" : "Not a leap year");
    return 0;
}
