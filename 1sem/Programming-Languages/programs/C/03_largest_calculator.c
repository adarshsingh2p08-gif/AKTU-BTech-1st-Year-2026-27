#include <stdio.h>
int main(void) {
    int a,b,c; char op;
    printf("Enter three integers: "); scanf("%d%d%d",&a,&b,&c);
    printf("Largest = %d\n", a>=b && a>=c ? a : (b>=c ? b : c));
    double x,y;
    printf("Enter expression (e.g. 8 + 2): "); scanf("%lf %c %lf",&x,&op,&y);
    switch(op) {
        case '+': printf("%.2f\n",x+y); break;
        case '-': printf("%.2f\n",x-y); break;
        case '*': printf("%.2f\n",x*y); break;
        case '/': if(y) printf("%.2f\n",x/y); else puts("Cannot divide by zero."); break;
        default: puts("Invalid operator.");
    }
    return 0;
}
