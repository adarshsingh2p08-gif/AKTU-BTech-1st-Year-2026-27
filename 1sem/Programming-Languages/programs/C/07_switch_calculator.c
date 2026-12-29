#include <stdio.h>
int main(void) {
    double a,b; char op;
    printf("Enter expression (e.g. 12 + 4): "); scanf("%lf %c %lf",&a,&op,&b);
    switch(op) {
        case '+': printf("%.2f\n",a+b); break;
        case '-': printf("%.2f\n",a-b); break;
        case '*': printf("%.2f\n",a*b); break;
        case '/': if(b!=0) printf("%.2f\n",a/b); else puts("Division by zero"); break;
        default: puts("Invalid operator");
    }
    return 0;
}
