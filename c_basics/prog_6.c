#include <stdio.h>
int main(){
    char name;

    printf("hello, good morning !\n");
    printf("enter your name: ");
    scanf("%c", &name);

    printf("thank you %c, \nyou are awesome.",name);

    return 0;
}