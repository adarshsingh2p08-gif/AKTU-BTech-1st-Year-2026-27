#include <stdio.h>
void swap(int *x,int *y){int t=*x;*x=*y;*y=t;}
int main(void) {
    int a,b; printf("Enter two integers: "); scanf("%d%d",&a,&b); swap(&a,&b);
    printf("After swapping: a = %d, b = %d\n",a,b); return 0;
}
