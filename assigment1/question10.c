/*Menu-driven C program to perform insertion, deletion, display and search
operations in an ordered array (ordered list). */

#include <stdio.h>

#define MAX 5

int list[MAX];
int len = 0;

int search(int element);
void insert(int element);
void del(int element);
void display();

int main()
{
    int choice;
    while (1)
    {
        printf("\n===== ORDERED LIST =====\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Stop\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
        {
            int element;
            printf("Enter element to insert: ");
            scanf("%d", &element);
            insert(element);
            break;
        }
        case 2:
        {
            int element;
            printf("Enter element to delete: ");
            scanf("%d", &element);
            del(element);
            break;
        }
        case 3:
        {
            display();
            break;
        }
        case 4:
        {
            printf("Program stopped.\n");
            return 0;
        }
        default:
        {
            printf("Invalid choice!\n");
        }
        }
    }
    printf("thank you for using the program");
    return 0;
}

int search(int element)
{
    for (int i = 0; i < len; i++)
    {
        if (list[i] == element)
        {
            return i;
        }
    }
    return -1;
}

void insert(int element)
{
    if (len == MAX)
    {
        printf("List is full!\n");
        return;
    }
    int position = len;
    for (int i = 0; i < len; i++)
    {
        if (list[i] > element)
        {
            position = i;
            break;
        }
    }
    for (int i = len - 1; i >= position; i--)
    {
        list[i + 1] = list[i];
    }
    list[position] = element;
    len++;
    printf("Element inserted successfully!\n");
}

void del(int element)
{
    int position = search(element);
    if (position == -1)
    {
        printf("Element not found or list is empty!\n");
        return;
    }
    for (int i = position; i < len - 1; i++)
    {
        list[i] = list[i + 1];
    }
    len--;
    printf("Element deleted successfully!\n");
}

void display()
{
    if (len == 0)
    {
        printf("List is empty!\n");
        return;
    }
    printf("Ordered List: ");
    for (int i = 0; i < len; i++)
    {
        printf("%d ", list[i]);
    }
    printf("\n");
}
