/* write a menu driven c program to perform all arithmetic operations*/

#include <stdio.h>

int main()
{
    int i = 0;
    while (i = 0)
    {
        int choice;
        printf("welcome to arithmetic opertaions program");
        printf("choose the options with the number in the side of it:");
        printf("1.addition");
        printf("2.subtraction");
        printf("3.multiplication");
        printf("4.division");
        printf("5.exit the program");
        printf("Enter your choice:");
        scanf("%d",&choice);
        int a , b;
        switch (choice)
        {
        case 1:
            prinf("please enter integers");
            printf("enter the first number :");
            scanf("%d",&a);
            printf("enter the second number :");
            scanf("%d", &b);
            int c = a+ b;
            printf("The sum of the two numbers is: %d",c);
            break;
        default:
            break;
        }
    }
    
}