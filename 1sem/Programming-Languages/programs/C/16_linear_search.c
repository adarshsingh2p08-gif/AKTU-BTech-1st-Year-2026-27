#include <stdio.h>
int main(void) {
    int a[100],n,key,found=-1;
    printf("Array size (1-100): "); scanf("%d",&n);
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Search value: "); scanf("%d",&key);
    for(int i=0;i<n;i++) if(a[i]==key) { found=i; break; }
    if(found<0) puts("Not found");
    else printf("Found at position %d\n",found+1);
    return 0;
}
