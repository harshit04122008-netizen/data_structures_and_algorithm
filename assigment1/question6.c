/* write a menu driven c program to perform all arithmetic operations*/

#include <stdio.h>

int main()
{
    int i = 0;
    while (i == 0)
    {
        int choice;
        printf("\n----welcome to arithmetic opertaions program--------\n");
        printf("choose the options with the number in the side of it:\n");
        printf("1.addition\n");
        printf("2.subtraction\n");
        printf("3.multiplication\n");
        printf("4.division\n");
        printf("5.exit the program\n");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        float a , b , c;
        switch (choice)
        {
        case 1:
            printf("\nenter the first number :");
            scanf("%f", &a);
            printf("\nenter the second number :");
            scanf("%f", &b);
            c = a + b;
            printf("\nThe sum of the two numbers is: %.2f \n", c);
            break;
        case 2:
            printf("\nenter the first number :");
            scanf("%f", &a);
            printf("\nenter the second number :");
            scanf("%f", &b);
            c = a - b;
            printf("\nThe differnce of the two numbers is: %.2f \n", c);
            break;
        case 3:
            printf("\nenter the first number :");
            scanf("%f", &a);
            printf("\nenter the second number :");
            scanf("%f", &b);
            c = a * b;
            printf("\nThe multiplication of the two numbers is: %.2f \n", c);
            break;
        case 4:
            printf("\nenter the first number :");
            scanf("%f", &a);
            printf("\nenter the second number :");
            scanf("%f", &b);
            if (b==0)
            {
                printf("\nzero division error\n");
            }
            else
            {
                c = a / b;
                printf("\nThe division of the two numbers is: %.2f \n", c);
            }
            break;
        case 5 :
            i = 1;
            printf("\nExiting the program.....\n");
            break;
        default:
            printf("\nEnter a valid input\n");
            break;
        }
    }
    printf("\nthank you for using the program\n");
    return 0;
}