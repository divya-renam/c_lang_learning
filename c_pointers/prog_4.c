#include<stdio.h>
void swap(int *a, int *b);
int main()
{
    int x,y;
    printf("enter two numbers:");
    scanf("%d %d", &x,&y);
    printf("before swap: %d %d\n",x,y);
    swap(&x,&y);
    printf("after swap: %d %d\n",x,y);
    return 0;
}
void swap(int *a,int *b)
{
    printf("\nInside swap()\n");
    printf("address stored in a: %p\n",a);
    printf("address stored in b: %p\n",b);
    printf("value pointed by a: %d\n",*a);
    printf("value pointed by b: %d\n",*b);
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}