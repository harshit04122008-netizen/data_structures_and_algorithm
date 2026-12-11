/*write a c program to check wheather a number is palindrome or not*/

#include <stdio.h>

int main()
{
    int n , original , reminder , reversed = 0;
    printf("enter a number to checck if it was a  palindrome: ");
    scanf("%d",&n);
    original = n;
    while (n>0)
    {
        reminder = n % 10;
        reversed = reversed*10 + reminder;
        n = n/10;
    }
    if (original == reversed)
    {
        printf("yes the given number is a palindrome ");
    }
    else
    {
        printf("no the given number is not an palindrome ");
    }
    return 0;
}