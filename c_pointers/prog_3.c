#include<stdio.h>
int main()
{
    int num = 50;
    int *ptr;
    ptr = &num;
    printf("before = %d\n",num);
    *ptr = 100;
    printf("after = %d\n", num);
    return 0;
}