#include<stdio.h>
#include<string.h>
int main()
{
    char first[50] = " c language ";
    char second[] = " programming ";
    strcat (first, second);
    printf(" now the first string is: %s\n", first);
    return 0;
}