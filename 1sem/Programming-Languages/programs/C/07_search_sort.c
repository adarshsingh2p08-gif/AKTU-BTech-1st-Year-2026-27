#include <stdio.h>
int main(void) {
    int a[100],n,key,found=-1;
    printf("Size (1-100): "); scanf("%d",&n);
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Search key: "); scanf("%d",&key);
    for(int i=0;i<n;i++) if(a[i]==key){found=i;break;}
    if(found<0) puts("Not found"); else printf("Found at position %d\n",found+1);
    for(int i=0;i<n-1;i++) for(int j=0;j<n-i-1;j++)
        if(a[j]>a[j+1]){int t=a[j];a[j]=a[j+1];a[j+1]=t;}
    printf("Sorted: "); for(int i=0;i<n;i++) printf("%d ",a[i]); puts("");
    return 0;
}
