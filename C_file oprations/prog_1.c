#include<stdio.h>
int main()
{
   FILE *fp;
   fp = fopen("student .txt","w");
   if(fp==NULL)
   {
    printf("unable to creat file.\n");
    return 1;
   } 
   fprintf(fp,
            "today is the last day of c programming !\n"
            "i learned and understang c during these 12 days.\n"
            "now ,i should practice more problems in c"
            "to become expert.\n"
    );
    fclose(fp);
    printf("data written successfully.\n");
    return 0;

}