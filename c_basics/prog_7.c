#include <stdio.h>
int main(){
    char name[20];
    printf("hello, good morning!\n");
    printf("enter your name: ");
    scanf("%s",&name);

    printf("thank you %s,\nyou are awesome.",name);
    return 0;
}