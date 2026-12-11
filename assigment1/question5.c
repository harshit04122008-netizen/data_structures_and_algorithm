/* write a c proogram to search for an element in an array*/

#include <stdio.h>

int main()
{
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n); // Read the size first into a separate variable

    int arr[n]; // Allocate array with size n
    for (i = 0; i < n; i++)
    {
        printf("enter the %d element of the array :", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("enter the number to search from the array that you have given as input :");
    int search;
    scanf("%d",&search);
    int found = 0;
    for (i = 0 ; i < n ; i++)
    {
        if (arr[i] == search)
        {
            found = 1;
            printf("The element that you are searching for is found in the index %d",i);
            break;
        }
    }
    if (found == 0)
    {
        printf("The element is not found:");
    }
    return 0;
}