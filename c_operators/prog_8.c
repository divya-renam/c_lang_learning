#include <stdio.h>
int main(){
    int attendance;
    printf("enter your attendance percentage");
    scanf("%d", &attendance);

    if (attendance >= 90)
    {
        printf("excellent attendance\n");
    }
    else if(attendance >= 75)
    {
        printf("good attendance\n");
    }
    else if(attendance >= 65)
    {
        printf("average attendance. prepare for condonation fees.\n");
    }
    else
    {
        printf("you may detained. meet the hod immediately.\n");
    }
    return 0;
}