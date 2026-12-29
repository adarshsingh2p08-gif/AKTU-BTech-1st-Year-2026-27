#include <stdio.h>
int main(void) {
    int n, prime=1; printf("Enter an integer: "); scanf("%d", &n);
    if (n<2) prime=0;
    for (int i=2; i<=n/i; i++) if (n%i==0) { prime=0; break; }
    puts(prime ? "Prime" : "Not prime"); return 0;
}
