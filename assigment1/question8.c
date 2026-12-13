/* write a menu driven c program to perform matrix addition and multiplication*/

#include <stdio.h>

int main()
{
    int a = 0;
    while (a == 0)
    {
        int i, j, k, m;
        printf("\n----matrix opertaions----\n");
        printf("1.matrix addition\n");
        printf("2.matrix multiplication\n");
        printf("3.Exit program\n");
        int choice;
        printf("\nEnter the option with the number in the side of it:");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
        {
            printf("\nCAUTION!!!\n");
            printf("The rows and columns of both matrices must match for addition.\n");
            printf("Enter number of rows of the first matrix:");
            scanf("%d", &i);
            printf("Enter the number of columns of the first matrix:");
            scanf("%d", &j);
            printf("Enter the number of rows of the second matrix:");
            scanf("%d", &k);
            printf("Enter the number of columns of the second matrix:");
            scanf("%d", &m);

            if ((i == k && j == m) && (i > 0 && j > 0 && k > 0 && m > 0))
            {
                int array1[i][j];
                int array2[k][m];

                for (int f = 0; f < i; f++)
                {
                    for (int y = 0; y < j; y++)
                    {
                        printf("Enter the element in row %d and column %d of the first matrix:", f+1, y+1);
                        scanf("%d", &array1[f][y]);
                    }
                }
                for (int x = 0; x < k; x++)
                {
                    for (int z = 0; z < m; z++)
                    {
                        printf("Enter the element in row %d and column %d of the second matrix:", x+1, z+1);
                        scanf("%d", &array2[x][z]);
                    }
                }

                printf("The required matrix is:\n");
                for (int b = 0; b < i; b++)
                {
                    for (int d = 0; d < j; d++)
                    {
                        printf("%d ", array1[b][d] + array2[b][d]);
                    }
                    printf("\n");
                }
            }
            else if (i <= 0 || j <= 0 || k <= 0 || m <= 0)
            {
                printf("Please enter an positive or an non zero number\n");
            }
            else
            {
                printf("Addition requires matching rows and matching columns.\n");
            }
            break;
        }
        case 2:
        {
            printf("\nCAUTION!!!\n");
            printf("The number of columns in the first matrix must equal the number of rows in the second matrix.\n");
            printf("Enter number of rows of the first matrix:");
            scanf("%d", &i);
            printf("Enter the number of columns of the first matrix:");
            scanf("%d", &j);
            printf("Enter the number of rows of the second matrix:");
            scanf("%d", &k);
            printf("Enter the number of columns of the second matrix:");
            scanf("%d", &m);

            if ((j == k) && (i > 0 && j > 0 && k > 0 && m > 0))
            {
                int array3[i][j];
                int array4[k][m];
                int array_multiplication[i][m];

                for (int f = 0; f < i; f++)
                {
                    for (int y = 0; y < j; y++)
                    {
                        printf("Enter the element in row %d and column %d of the first matrix:", f+1, y+1);
                        scanf("%d", &array3[f][y]);
                    }
                }
                for (int x = 0; x < k; x++)
                {
                    for (int z = 0; z < m; z++)
                    {
                        printf("Enter the element in row %d and column %d of the second matrix:", x+1, z+1);
                        scanf("%d", &array4[x][z]);
                    }
                }

                for (int b = 0; b < i; b++)
                {
                    for (int d = 0; d < m; d++)
                    {
                        array_multiplication[b][d] = 0;
                        for (int p = 0; p < j; p++)
                            array_multiplication[b][d] += array3[b][p] * array4[p][d];
                    }
                }

                printf("The required matrix is:\n");
                for (int b = 0; b < i; b++)
                {
                    for (int d = 0; d < m; d++)
                    {
                        printf("%d ", array_multiplication[b][d]);
                    }
                    printf("\n");
                }
            }
            else if (i <= 0 || j <= 0 || k <= 0 || m <= 0)
            {
                printf("Please enter an positive or an non zero number\n");
            }
            else
            {
                printf("Multiplication requires columns of the first matrix to equal rows of the second matrix.\n");
            }
            break;
        }
        case 3:
            a = 1;
            printf("Exiting the program...");
            break;
        default:
            printf("Invalid input\n");
            break;
        }
    }
    return 0;
}