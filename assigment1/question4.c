/* write a c program to sort n numbers using insertion sort*/

#include <stdio.h>

int main()
{
    int n , i ;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("please enter a non negative or an non zero number");
    }
    else
    {
        int arr[n];
        for (i = 0; i < n; i++)
        {
            printf("enter the %d element of the array :", i + 1);
            scanf("%d", &arr[i]);
        }
        for (int a = 1; a < n; a++)
        {
            int key = arr[a];
            int j = a - 1;

            while (j >= 0 && arr[j] > key)
            {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = key;
        }
        printf("Sorted array: ");
        for (int b = 0; b < n; b++)
        {
            printf("%d ", arr[b]);
        }
    }
    return 0;
}
