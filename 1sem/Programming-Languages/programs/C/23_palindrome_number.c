#include <stdio.h>
int main(void) {
    int n; long long rev=0; printf("Enter a non-negative integer: "); scanf("%d", &n);
    if (n<0) { puts("Not a palindrome"); return 0; }
    int x=n; while (x) { rev=rev*10+x%10; x/=10; }
    puts(rev==n ? "Palindrome" : "Not a palindrome"); return 0;
}
