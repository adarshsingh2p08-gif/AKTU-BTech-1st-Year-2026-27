#include <stdio.h>
struct Student { int roll; char name[50]; float marks; };
int main(void) {
    struct Student s; printf("Enter roll number, name and marks: ");
    scanf("%d %49s %f",&s.roll,s.name,&s.marks);
    printf("\nRoll: %d\nName: %s\nMarks: %.2f\n",s.roll,s.name,s.marks); return 0;
}
