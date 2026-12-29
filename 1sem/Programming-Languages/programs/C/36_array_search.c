#include <stdio.h>
int main(void) {
    int a[100],n,key,pos=-1; printf("Enter number of elements (1-100): "); scanf("%d",&n); if(n<1||n>100)return 1;
    for(int i=0;i<n;i++)scanf("%d",&a[i]); printf("Enter value to search: "); scanf("%d",&key);
    for(int i=0;i<n;i++)if(a[i]==key){pos=i;break;}
    if(pos>=0)printf("Found at index %d\n",pos);else puts("Not found"); return 0;
}
