#include <stdio.h>
int main(void) {
    int a[100],n; printf("Enter number of elements (1-100): "); scanf("%d",&n); if(n<1||n>100) return 1;
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    int max=a[0],min=a[0]; for(int i=1;i<n;i++){if(a[i]>max)max=a[i];if(a[i]<min)min=a[i];}
    printf("Maximum = %d\nMinimum = %d\n",max,min); return 0;
}
