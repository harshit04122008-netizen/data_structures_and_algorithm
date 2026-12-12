/*Write a C program to compute the factorial of the given number ‘n’. */

#include <stdio.h>

int main()
{
    int fact = 1, i, n;
    printf("enter the number to be calulated as a factrorial: ");
    scanf("%d", &n);
    if (n > 0)
    {
        for (i = 1; i <= n; i++)
        {
            fact = fact * i;
        }
        printf("the factorial of the number %d is :", n);
        printf("%d", fact);
    }
    else
    {
        printf("please give a postive number as input");
    }
    return 0;
}