#include <stdio.h>
#define MAX 5
int stack[MAX], top = -1;
int isEmpty()
{
    if (top == -1)
        return 1;
    else
        return 0;
}
int isFull()
{
    if (top == MAX - 1)
        return 1;
    else
        return 0;
}
int push(int ele)
{
    if (isFull())
        printf("Can't Insert, stack is full\n");
    else
    {
        top++;
        stack[top] = ele;
        printf("Element is inserted in position %d\n", top);
    }
}
int pop()
{
    if (isEmpty())
    {
        printf("Underflow");
    }
    else
    {
        printf("The popped element is %d\n", stack[top]);
        top--;
    }
}
int peek()
{
    if (isEmpty())
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("The element is %d\n", stack[top]);
    }
}
int display()
{
    if (isEmpty())
        printf("Stack is empty can't traverse\n");
    else
    {
        printf("Stack elements are :\n");
        for (int i = top; i >= 0; i--)
            printf("%d\t", stack[i]);
    }
}
int main()
{
    int choice, ele;
    while (1)
    {
        printf("\n1.Push\n2.Pop\n3.Peek\n4.Display\nEnter your choice:\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter the element you want to insert:\n");
            scanf("%d", &ele);
            push(ele);
            break;
        case 2:
            pop();
            break;
        case 3:
            peek();
            break;
        case 4:
            display();
            break;
        default:
            printf("Invalid choice\n");
            return 0;
        }
    }
}