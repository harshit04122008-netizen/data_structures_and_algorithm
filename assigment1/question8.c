/* write a menu driven c program to perform matrix addition and multiplication*/

#include <stdio.h>

int main()
{
    int a = 0;
    while (a == 0)
    {
        int i, j, k, m;
        printf("1.matrix addition\n");
        printf("2.matrix multiplication\n");
        printf("3.Exit program\n");
        int choice;
        printf("Enter the option with the number in the side of it:");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
        {
            printf("CAUTION!!!");
            printf("while giving the input for the matrix addition make sure \n that the rows of both the matrix and \n the coloumn of both the matrix match\n");
            printf("Enter number of rows of the first matrix:");
            scanf("%d",&i);
            printf("\n Enter the number of coloumns of the first matrix:");
            scanf("%d",&j);
            printf("\n Enter the number of rows of the second matrix:");
            scanf("%d",&k);
            printf("\n Enter the number of coloums in the second matrix:");
            scanf("%d",&m);
            int array1[i][j] = {};
            int array2[k][m] = {};
            int array_sum[i][j] = {};
            if (i==k && j==m)
            {
                for (int f = 0; f < i; f++)
                {
                    for (int y = 0; y < j; y++)
                    {
                        printf("Enter the element in the row %d and coloumn %d in the first matrix:", f, y);
                        scanf("%d", &array1[f][y]);
                    }
                }
                for (int x = 0; x < k; x++)
                {
                    for (int z = 0; z < j; z++)
                    {
                        printf("Enter the element in the row %d and coloumn %d in the second matrix:", x, z);
                        scanf("%d", &array1[x][z]);
                    }
                }
                for (int b = 0; b < i ; b++)
                {
                    for (int d = 0 ; d < j ; d++)
                    {
                        array_sum[b][d] = array1[b][d] + array2[b][d];
                    }
                }
                printf("The required array is:\n");
                for (int b = 0; b < i; b++)
                {
                    for (int d = 0; d < j; d++)
                    {
                        printf("%d ", array_sum[b][d]);
                    }
                    printf("\n");
                }
            }
            else
            {
                printf("Enter a value in which row1 = row 2 and coloum1 = coloumn2\n");
            }
            break;
        }
        
        default:
            printf("Invalid input");
            break;
        }
    }
}