#include <stdio.h>
int main(void) {
    double a,b; char op;
    printf("Enter expression (e.g. 12 + 5): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) return 1;
    switch (op) {
        case '+': printf("Result = %g\n", a+b); break;
        case '-': printf("Result = %g\n", a-b); break;
        case '*': printf("Result = %g\n", a*b); break;
        case '/': if (b != 0) printf("Result = %g\n", a/b); else puts("Division by zero is not allowed."); break;
        default: puts("Invalid operator");
    }
    return 0;
}
