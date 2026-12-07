#include <stdio.h>
int top = -1;
void push(int item, int arr[], int MAX);
void pop(int arr[]);
void display(int arr[]);
int main()
{
    int MAX, choice, value;
    printf("Enter the size of the stack: ");
    scanf("%d", &MAX);
    int arr[MAX];
    for (;;)
    {
        printf("1.PUSH\n");
        printf("2.POP\n");
        printf("3.DISPLAY\n");
        printf("4.EXIT\n");
        printf("Enter your choice:");
        scanf("%d", &choice);
        if (choice==1)
        {
            printf("Enter value to push: ");
            scanf("%d", &value);
            push(value, arr, MAX);
        }
        else if (choice==2)
            pop(arr);
        else if (choice==3)
            display(arr);
        else if (choice==4)
        {
            printf("Exiting program\n");
            break;
        }
        else
            printf("Invalid choice\n");
    }
    return 0;
}
void push(int item, int arr[], int MAX)
{
    if (top == MAX - 1)
        printf("Stack overflow! Stack is full.\n");
    else
    {
        top = top + 1;
        arr[top] = item;
        printf("%d pushed successfully!\n", item);
    }
}
void pop(int arr[])
{
    if (top == -1)
        printf("Stack underflow! Stack is empty");
    else
    {
        int value = arr[top];
        top = top - 1;
        printf("Popped element = %d\n", value);
    }
}
void display(int arr[])
{
    if (top == -1)
        printf("Stack is empty\n");
    else
    {
        printf("Stack elements: ");
        for (int i = top; i >= 0; i--)
            printf("%d ", arr[i]);
        printf("\n");
    }
}
