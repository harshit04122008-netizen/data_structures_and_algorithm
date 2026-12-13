/*Menu-driven C program to perform insertion, deletion, display and search
operations in an unordered array (unordered list).
*/
#include <stdio.h>

int main()
{
    int n, len = 0;
    printf("Enter the maximum number of elements in the array: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Invalid array size.\n");
        return 0;
    }
    int list[n];
    int running = 1;
    while (running)
    {
        printf("\n========== ARRAY OPERATIONS ==========\n");
        printf("1. Add an element to the array\n");
        printf("2. Remove an element using its position\n");
        printf("3. Display the whole array\n");
        printf("4. Search for an element\n");
        printf("5. Exit the program\n");
        int choice;
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
        {
            if (len == n)
            {
                printf("\nThe array is full.\n");
            }
            else
            {
                int e, p;
                printf("\nEnter the position to insert (starting from 1): ");
                scanf("%d", &e);
                if (e < 1 || e > len + 1)
                {
                    printf("\nInvalid position.\n");
                }
                else
                {
                    printf("\nEnter the number to be added: ");
                    scanf("%d", &p);

                    for (int j = len; j >= e; j--)
                    {
                        list[j] = list[j - 1];
                    }
                    list[e - 1] = p;
                    len++;
                    printf("\nElement inserted successfully.\n");
                }
            }
            break;
        }
        case 2:
        {
            if (len == 0)
            {
                printf("\nThe array is empty. Nothing to delete.\n");
            }
            else
            {
                int a;
                printf("\nEnter the position to remove (starting from 1): ");
                scanf("%d", &a);
                if (a < 1 || a > len)
                {
                    printf("\nPosition out of range.\n");
                }
                else
                {
                    for (int j = a - 1; j < len - 1; j++)
                    {
                        list[j] = list[j + 1];
                    }
                    len--;
                    printf("\nElement deleted successfully.\n");
                }
            }
            break;
        }
        case 3:
        {
            if (len == 0)
            {
                printf("\nNothing to display. The array is empty.\n");
            }
            else
            {
                printf("\nArray elements: ");
                for (int j = 0; j < len; j++)
                {
                    printf("%d ", list[j]);
                }
                printf("\n");
            }
            break;
        }
        case 4:
        {
            if (len == 0)
            {
                printf("\nThe array is empty.\n");
            }
            else
            {
                int key, found = 0;
                printf("\nEnter the element to search: ");
                scanf("%d", &key);
                for (int j = 0; j < len; j++)
                {
                    if (list[j] == key)
                    {
                        printf("\nElement found at position %d.\n", j + 1);
                        found = 1;
                    }
                }
                if (found == 0)
                {
                    printf("\nElement not found.\n");
                }
            }
            break;
        }
        case 5:
        {
            running = 0;
            printf("\nExiting the program...\n");
            break;
        }
        default:
        {
            printf("\nPlease enter a valid choice.\n");
            break;
        }
        }
    }
    return 0;
}