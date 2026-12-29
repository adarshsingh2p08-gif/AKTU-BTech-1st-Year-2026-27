#include <stdio.h>
int main(void) {
    int n; printf("Enter N: "); scanf("%d", &n);
    for (int i=1; i<=n; i++) printf("%d ", i);
    putchar('\n'); return 0;
}
