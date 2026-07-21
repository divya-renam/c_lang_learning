#include<stdlib.h>
int main()
{
    int*ptr;
    int i;
    ptr=(int *)malloc(5 * sizeof(int));
    if(ptr==NULL)
    {
        printf("memory allocation failed.\n");
        return 1;
    }
    printf("enter 5 numbers:\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&ptr[i]);
    }
    printf("\n the entered numbers are:\n");
    for(i= 0; i<5; i++)
    {
        printf("%d",ptr[i]);
    }
    free(ptr);
    ptr=NULL;
    return 0;
}