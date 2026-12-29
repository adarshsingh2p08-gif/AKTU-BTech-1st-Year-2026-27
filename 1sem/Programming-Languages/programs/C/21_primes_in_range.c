#include <stdio.h>
int main(void) {
    int low, high; printf("Enter lower and upper limits: "); scanf("%d%d", &low, &high);
    for (int n=low; n<=high; n++) { int prime=n>=2; for (int d=2; prime && d<=n/d; d++) if (n%d==0) prime=0; if (prime) printf("%d ", n); }
    putchar('\n'); return 0;
}
