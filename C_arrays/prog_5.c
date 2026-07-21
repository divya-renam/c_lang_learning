#include<stdio.h>
int main()
{
    int arr[5]={21,66,99,44,81};
    int i,smallest;
    smallest=arr[0];
    for(i=1;i<5;i++)
    {
        if(arr[i]<smallest)
        {
            smallest=arr[i];
        }
    }
    printf("smallest = %d\n",smallest);
    return 0;
}