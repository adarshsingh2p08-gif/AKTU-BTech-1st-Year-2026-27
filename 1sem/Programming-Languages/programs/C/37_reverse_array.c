#include <stdio.h>
int main(void) {
    int a[100],n; printf("Enter number of elements (1-100): "); scanf("%d",&n); if(n<1||n>100)return 1;
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    for(int i=n-1;i>=0;i--)printf("%d ",a[i]); putchar('\n'); return 0;
}
