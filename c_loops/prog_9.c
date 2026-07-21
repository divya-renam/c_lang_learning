#include<stdio.h>
int main()
{
    int i = 1;
    while(1)
    {
        printf("%d\n", i);
        if(i==10)
        {
            continue;
        }
        i++;
    }
    return 0;
}