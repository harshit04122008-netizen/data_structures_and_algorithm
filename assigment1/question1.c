/*write a C program to find the factporial of a number*/

#include <stdio.h>

int main()
{
    int fact = 1, i, n;
    printf("enter the number to be calulated as a factrorial: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("the factorial of the number %d is :", n);
    printf("%d", fact);
    return 0;
}