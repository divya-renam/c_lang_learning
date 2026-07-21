#include <stdio.h>
struct Student
{
    int roll;
    char name[50];
    float marks;
};
int main()
{
    struct Student s1 = {1, "pragathi" ,90};
    struct Student s2 = {2, "manasa" ,91};
    printf("\n----- Student-1 Details-----\n");
    printf("\tRoll Number : %d\n", s1.roll);
    printf("\tName        : %s\n", s1.name);
    printf("\tMarks       : %.2f\n", s1.marks);
    printf("\n----- Student-2 Details-----\n");
    printf("tRoll Number : %d\n", s2.roll);
    printf("\tname       :  %s\n", s2.name);
    printf("\tMarks      :  %.2f\n", s2.marks);
    return 0;
}