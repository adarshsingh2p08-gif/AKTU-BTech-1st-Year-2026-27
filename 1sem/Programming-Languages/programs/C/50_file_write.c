#include <stdio.h>
int main(void) {
    FILE *fp=fopen("student.txt","w"); if(fp==NULL){perror("student.txt");return 1;}
    fputs("Hello from C file handling!\n",fp); fclose(fp); puts("Data written to student.txt"); return 0;
}
