#include <stdio.h>

int top = -1; // Global top variable

void push(int a[], int size)
{
    if (top == size - 1)
    {
        printf("Stack Overflow\n");
        return;
    }
    int num;
    printf("Enter the item: ");
    scanf("%d", &num);
    top++;
    a[top] = num;
    printf("Item %d pushed successfully!\n", num);
}

void pop(int a[])
{
    if (top == -1)
    {
        printf("Stack is Empty\n");
        return;
    }
    printf("Deleted value = %d\n", a[top]);
    top--;
}

void display(int a[])
{
    if (top == -1)
    {
        printf("The Stack is empty\n");
        return;
    }
    printf("Stack elements:\n");
    for (int i = 0; i <= top; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}


int main()
{
    int n, choice;
    printf("Enter the size of the stack: ");
    scanf("%d", &n);
    int arr[n];

    while (1)
    {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            push(arr, n);
            break;
        case 2:
            pop(arr);
            break;
        case 3:
            display(arr);
            break;
        case 4:
            printf("Exiting program...\n");
            return 0;
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }
}
