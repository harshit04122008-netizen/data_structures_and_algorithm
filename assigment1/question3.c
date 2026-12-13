/*write a  c program to take n number as input and compute the sum using array*/

#include <stdio.h>

int main()
{
    int n , i ;
    printf("Pleade enter the total number of elements in the arrar");
    scanf("%d",&n);
    if (n <= 0)
    {
        printf("please enter a positive or an non zero number");
    }
    else
    {
        int sum[n] = {};
        for (i = 0; i < n; i++)
        {
            printf("enter the %d element of the array", i + 1);
            scanf("%d", &sum[i]);
        }
        printf("calculating the sum of your array");
        int add = 0;
        for (i = 0; i < n; i++)
        {
            add = add + sum[i];
        }
        printf("the sum of your array is: ");
        printf("%d", add);
    }
    return 0;
}