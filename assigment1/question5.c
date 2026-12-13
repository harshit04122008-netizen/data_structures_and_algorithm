/* write a c program to search for an element in an array*/

#include <stdio.h>

int main()
{
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n<=0)
    {
        printf("please enter an positive number or an non zero number");
    }
    else
    {
        int arr[n];
        for (i = 0; i < n; i++)
        {
            printf("enter the %d element of the array :", i + 1);
            scanf("%d", &arr[i]);
        }
        printf("enter the number to search from the array that you have given as input :");
        int search;
        scanf("%d", &search);
        int found = 0;
        for (i = 0; i < n; i++)
        {
            if (arr[i] == search)
            {
                found = 1;
                printf("The element that you are searching for is found in the index %d or in the %d place ", i, i+1);
                break;
            }
        }
        if (found == 0)
        {
            printf("The element is not found:");
        }
    }
    return 0;
}