#include<stdio.h>
int main()
{
    int arr[5]={66,88,99,44,22};
    int i;
    printf("reverse order:\n");
    for(i=4;i>=0;i--)
    {
        printf("%d\n",arr[i]);
    }
    printf("\n");
    return 0;
}