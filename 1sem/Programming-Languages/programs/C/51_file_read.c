#include <stdio.h>
int main(void) {
    FILE *fp=fopen("student.txt","r"); if(fp==NULL){perror("student.txt");return 1;}
    int ch; while((ch=fgetc(fp))!=EOF)putchar(ch); fclose(fp); return 0;
}
