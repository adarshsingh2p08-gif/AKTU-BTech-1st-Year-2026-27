#include <stdio.h>
int main(void) {
    int n; long long rev=0; printf("Enter an integer: "); scanf("%d", &n);
    int x=n; while (x!=0) { rev=rev*10+x%10; x/=10; }
    printf("Reverse = %lld\n", rev); return 0;
}
