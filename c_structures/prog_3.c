#include <stdio.h>
struct Student
{
    int roll;
    char name[30];
};
int main()
{
    struct Student s[3];
    int i;
    for(i = 0; i < 3; i++)
    {
        printf("enter roll number");
        scanf("%d", &s[i].roll);
        getchar();
        printf("enter name:");
        fgets(s[i].name,sizeof(s[i].name), stdin);
    }
    printf("\nStudent Details\n");
    for(i=0;i<3;i++)
    {
        printf("%d %s", s[i].roll, s[i].name);
    }
    return 0;
}