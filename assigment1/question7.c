/* write a menu driven program to find the area of square rectangle triangle and circle*/

#include <stdio.h>

int main()
{
    int i = 0 ;
    while (i==0)
    {
        printf("choose the options with the number before the text:\n");
        printf("1.Area of a square:\n");
        printf("2.Area of a rectangle:\n");
        printf("3.Area of a triangle:\n");
        printf("4.Area of a circle:\n");
        printf("5.Exit the program\n");
        printf("Enter your choice with the number in the side:");
        int choice;
        scanf("%d", &choice);
        float base, height, area , lenght , breath , side , radius ;
        switch (choice)
        {
        case 1:
            printf("enter the side lenght of the square:");
            scanf("%f",&side);
            if (side <= 0)
            {
                printf("please enter an positve or an non zero number\n");
            }
            else
            {
                area = side * side;
                printf("\nThe area of the square is: %.2f\n", area);
            }
            break;
        case 2:
            printf("Enter the lenght of the rectangle:");
            scanf("%f",&lenght);
            printf("\nEnter the breath of the rectangle:");
            scanf("%f",&breath);
            if (lenght <= 0 || breath <= 0 )
            {
                printf("please enter an positve number or an non zero number\n");
            }
            else
            {
                area = lenght * breath;
                printf("\nThe area of the rectangle is: %.2f\n", area);
            }
            break;
        case 3:
            printf("Enter the base of the triangle: ");
            scanf("%f", &base);
            printf("\nEnter the height of the triangle: ");
            scanf("%f", &height);
            if (base <=0 || height <= 0)
            {
                printf("please enter an positve or an non zero number\n");
            }
            else
            {
                area = 0.5 * base * height;
                printf("\nArea of triangle = %.2f\n", area);
            }
            break;
        case 4:
            printf("Enter the radius of the circle:");
            scanf("%f",&radius);
            if (radius <= 0)
            {
                printf("please enter an positve or an non zero number\n");
            }
            else
            {
                area = 3.14 * radius * radius;
                printf("The area of the circle is: %.2f\n", area);
            }
            break;
        case 5:
            i = 1;
            printf("Exting the program.....\n");
            break;
        default:
            printf("Enter a valid input\n");
            break;
        }
    }
    printf("Thank you for using the program\n");
    return 0;
}