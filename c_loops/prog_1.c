#include<stdio.h>
int main()
{
    int n;
    int sum=0;
    printf("enter N:");
    scanf("%d",&n);
    int i=n;
    while(i>=1)
    {
        sum = sum+i;
        i--;
    }
    printf("sum of 1st %d natural number is:%d\n" , sum);
    return 0;

}