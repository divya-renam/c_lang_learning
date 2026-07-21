#include<stdio.h>
int main(){
    char name_1[20];// declaring name variable
    char name_2[20];

    printf("hello, good morning!\n");
    printf("enter your name: ");
    scanf("%s",&name_1);
    printf("enter your friends name: ");
    scanf("%s",&name_2);
    printf("hey %s.\n your friends name is %s.\
        \n both %s and %s are best friends",name_1,name_2,name_2,name_1);
    return 0;
}