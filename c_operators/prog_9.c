#include<stdio.h>
int main(){
    int choice;

    printf("====== Restaurant Menu ======\n");
    printf("1. Dum Biriyani (Non-Veg)\n");
    printf("2. Fry Biriyani (Non-Veg)\n");
    printf("3. Vegetable Biriyani (Veg)\n");
    printf("4. Paneer Biriyani (Veg)\n");

    printf("enter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case1:
        printf("You Ordered Dum Biriyani (Non-Veg).\n");
        break;
        case2:
        printf("You Ordered Fry Biriyani (Non-Veg).\n");
        break;
        case3:
        printf("You Ordered Vegetable Biriyani (Veg).\n");
        break;
        case4:
        printf("You Ordered Paneer Biriyani (Veg).\n");
        break;
        
        default:
        printf("Invalid Choice\n");

    }
return 0;
}


