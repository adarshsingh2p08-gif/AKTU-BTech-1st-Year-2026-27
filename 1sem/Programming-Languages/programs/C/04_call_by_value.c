#include <stdio.h>
void swap(int a,int b) {
    int t=a; a=b; b=t;
    printf("Inside function: %d %d\n",a,b);
}
int main(void) {
    int x=10,y=20; swap(x,y);
    printf("In main: %d %d (unchanged)\n",x,y); return 0;
}
