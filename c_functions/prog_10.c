#include<stdio.h>
int square(int n);
int main()
{
    int number;
    printf("enter a number:");
    scanf("%d",&number);
    printf("square = %d\n",square(number));
    return 0;
}
int square (int n)
{
    return n*n;
}