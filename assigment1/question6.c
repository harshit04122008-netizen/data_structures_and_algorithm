/* write a menu driven c program to perform all arithmetic operations*/

#include <stdio.h>

int main()
{
    int i = 0;
    while (i == 0)
    {
        int choice;
        printf("welcome to arithmetic opertaions program\n");
        printf("choose the options with the number in the side of it:\n");
        printf("1.addition\n");
        printf("2.subtraction\n");
        printf("3.multiplication\n");
        printf("4.division\n");
        printf("5.exit the program\n");
        printf("Enter your choice:");
        scanf("%d",&choice);
        int a , b , c;
        switch (choice)
        {
        case 1:
            printf("please enter integers\n");
            printf("enter the first number :");
            scanf("%d", &a);
            printf("\nenter the second number :");
            scanf("%d", &b);
            c = a+ b;
            printf("\nThe sum of the two numbers is: %d \n", c);
            break;
        case 2:
            printf("please enter integers\n");
            printf("enter the first number :");
            scanf("%d", &a);
            printf("\nenter the second number :");
            scanf("%d", &b);
            c = a - b;
            printf("\nThe differnce of the two numbers is: %d \n", c);
            break;
        case 3:
            printf("please enter integers\n");
            printf("enter the first number :");
            scanf("%d", &a);
            printf("\nenter the second number :");
            scanf("%d", &b);
            c = a * b;
            printf("\nThe multiplication of the two numbers is: %d \n", c);
            break;
        case 4:
            printf("please enter integers\n");
            printf("enter the first number :");
            scanf("%d", &a);
            printf("\nenter the second number :");
            scanf("%d", &b);
            float d = a / b;
            printf("\nThe division of the two numbers is: %f \n", d);
            break;
        case 5 :
            i = 1;
            printf("Exiting the program.....\n");
            break;
        default:
            printf("Enter a valid input\n");
            break;
        }
    }
    printf("thank you for  using the  program\n");
    return 0;
}