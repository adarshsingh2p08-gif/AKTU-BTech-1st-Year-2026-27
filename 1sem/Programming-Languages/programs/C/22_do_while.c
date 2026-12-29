#include <stdio.h>
int main(void) {
    int n, sum=0;
    do {
        printf("Enter a positive number (0 to stop): ");
        scanf("%d",&n);
        if(n>0) sum+=n;
    } while(n!=0);
    printf("Sum = %d\n",sum);
    return 0;
}
