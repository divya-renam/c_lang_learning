#include <stdio.h>
int main()
{
    int num = 25;
    int *ptr;
    ptr = &num;
    printf("value of num = %d\n", num);
    printf("address of num = %p\n", &num);
    printf("pointer stores = %p\n",ptr);
    printf("value using pointer: %d", *ptr);
    return 0;
    
}