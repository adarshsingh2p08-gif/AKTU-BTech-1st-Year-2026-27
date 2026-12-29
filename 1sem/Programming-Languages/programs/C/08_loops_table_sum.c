#include <stdio.h>
int main(void) {
    int n,sum=0; printf("Enter n: "); scanf("%d",&n);
    for(int i=1;i<=10;i++) printf("%d x %d = %d\n",n,i,n*i);
    int i=1; while(i<=n) { sum+=i; i++; }
    printf("Sum of first %d natural numbers = %d\n",n,sum);
    return 0;
}
