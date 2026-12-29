#include <stdio.h>
int main(void) {
    int age; printf("Enter age: "); scanf("%d", &age);
    if (age < 0) puts("Invalid age");
    else if (age >= 18) puts("Eligible to vote");
    else puts("Not eligible to vote");
    return 0;
}
