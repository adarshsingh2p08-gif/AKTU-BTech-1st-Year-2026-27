#include <stdio.h>
int main(void) {
    int value=25; int *ptr=&value;
    printf("Value = %d\nAddress = %p\nValue through pointer = %d\n",value,(void*)ptr,*ptr);
    return 0;
}
