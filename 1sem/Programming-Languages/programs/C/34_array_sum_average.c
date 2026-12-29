#include <stdio.h>
int main(void) {
    int a[100],n; long long sum=0;
    printf("Enter number of elements (1-100): "); scanf("%d",&n); if(n<1||n>100) return 1;
    for(int i=0;i<n;i++){ scanf("%d",&a[i]); sum+=a[i]; }
    printf("Sum = %lld\nAverage = %.2f\n",sum,(double)sum/n); return 0;
}
