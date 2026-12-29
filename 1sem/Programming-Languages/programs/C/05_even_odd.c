#include <stdio.h>
int main(void) {
    int n; printf("Enter a number: "); scanf("%d",&n);
    puts(n%2==0 ? "Even" : "Odd"); return 0;
}
