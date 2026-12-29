#include <stdio.h>
int main(void) {
    int n; unsigned long long a=0,b=1;
    printf("How many terms? "); scanf("%d", &n);
    for (int i=0; i<n; i++) { printf("%llu ", a); unsigned long long next=a+b; a=b; b=next; }
    putchar('\n'); return 0;
}
