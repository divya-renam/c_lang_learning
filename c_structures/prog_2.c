#include<stdio.h>
struct Student
{
    int roll;
    char name[50];
    float marks;
};
int main()
{
    struct Student s;
    printf("enter Roll Number:");
    scanf("%d", &s.roll);
    getchar();
    printf("Enter Name:");
    fgets(s.name, sizeof(s.name), stdin);
    printf("enter Marks:");
    scanf("%f", &s.marks);
    printf("\n-----Student Details-----\n");
    printf("\tRoll Number : %d\n", s.roll);
    printf("\tname        :%s", s.name);
    printf("\tMarks       : %.2f\n", s.marks);
    return 0;
}