#include <stdio.h>
int main(void) {
    const float PI = 3.14159f;
    int a,b;
    printf("Enter two integers: "); scanf("%d%d",&a,&b);
    printf("Arithmetic: + %d, - %d, * %d, / %d, %% %d\n",a+b,a-b,a*b,b?a/b:0,b?a%b:0);
    printf("Relational: a>b is %d, a==b is %d\n",a>b,a==b);
    printf("Logical: (a>0 && b>0) is %d\n",a>0 && b>0);
    printf("Circle area for radius 2 = %.2f\n",PI*2*2);
    return 0;
}
