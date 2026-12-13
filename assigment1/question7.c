/* write a menu driven program to find the area of square rectangle triangle and circle*/

#include <stdio.h>

int main()
{
    int i = 0 ;
    while (i==0)
    {
        printf("\n------ options -------\n");
        printf("1.Area of a square:\n");
        printf("2.Area of a rectangle:\n");
        printf("3.Area of a triangle:\n");
        printf("4.Area of a circle:\n");
        printf("5.Exit the program\n");
        printf("\nEnter your choice with the number in the side:");
        int choice;
        scanf("%d", &choice);
        float base, height, area , lenght , breath , side , radius ;
        switch (choice)
        {
        case 1:
            printf("\nenter the side lenght of the square:");
            scanf("%f",&side);
            if (side <= 0)
            {
                printf("\nplease enter an positve or an non zero number\n");
            }
            else
            {
                area = side * side;
                printf("\nThe area of the square is: %.2f\n", area);
            }
            break;
        case 2:
            printf("\nEnter the lenght of the rectangle:");
            scanf("%f",&lenght);
            printf("\nEnter the breath of the rectangle:");
            scanf("%f",&breath);
            if (lenght <= 0 || breath <= 0 )
            {
                printf("\nplease enter an positve number or an non zero number\n");
            }
            else
            {
                area = lenght * breath;
                printf("\nThe area of the rectangle is: %.2f\n", area);
            }
            break;
        case 3:
            printf("\nEnter the base of the triangle: ");
            scanf("%f", &base);
            printf("\nEnter the height of the triangle: ");
            scanf("%f", &height);
            if (base <=0 || height <= 0)
            {
                printf("\nplease enter an positve or an non zero number\n");
            }
            else
            {
                area = 0.5 * base * height;
                printf("\nArea of triangle = %.2f\n", area);
            }
            break;
        case 4:
            printf("\nEnter the radius of the circle:");
            scanf("%f",&radius);
            if (radius <= 0)
            {
                printf("\nplease enter an positve or an non zero number\n");
            }
            else
            {
                area = 3.14 * radius * radius;
                printf("\nThe area of the circle is: %.2f\n", area);
            }
            break;
        case 5:
            i = 1;
            printf("\nExting the program.....\n");
            break;
        default:
            printf("\nEnter a valid input\n");
            break;
        }
    }
    printf("\nThank you for using the program\n");
    return 0;
}