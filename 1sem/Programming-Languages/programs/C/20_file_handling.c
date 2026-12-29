#include <stdio.h>
int main(void) {
    FILE *fp=fopen("sample.txt","w");
    if(fp==NULL) { perror("sample.txt"); return 1; }
    fprintf(fp,"C file handling: write and read.\n");
    fclose(fp);
    fp=fopen("sample.txt","r");
    if(fp==NULL) { perror("sample.txt"); return 1; }
    char line[120];
    while(fgets(line,sizeof line,fp)) printf("%s",line);
    fclose(fp);
    return 0;
}
