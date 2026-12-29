#include <stdio.h>
int main(void) {
    int a[100],n,min,max; long sum=0;
    printf("Array size (1-100): "); scanf("%d",&n);
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) { scanf("%d",&a[i]); sum+=a[i]; }
    min=max=a[0];
    for(int i=1;i<n;i++) { if(a[i]<min)min=a[i]; if(a[i]>max)max=a[i]; }
    printf("Sum=%ld Average=%.2f Min=%d Max=%d\n",sum,(double)sum/n,min,max);
    return 0;
}
