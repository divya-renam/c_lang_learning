#include <stdio.h>
#include <string.h>
int main()
{
    char str1[] = "HEllo";
    char str2[] = "Hello";
    char str3[] = "World";
    printf(" the comparision of str1 and str2 is %d\n", strcmp(str1,str2));
    printf("the comparision of str1 and str3 is %d\n", strcmp(str1,str3));
    return 0;
}