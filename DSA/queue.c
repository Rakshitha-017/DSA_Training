#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = 0, rear = 0;
int enqueue()
{
    if (MAX == rear)
        printf("The queue is full\n");
    else
    {
        int ele;
        printf("Enter the element:\n");
        scanf("%d", &ele);
        queue[rear] = ele;
        printf("ele %d inserted in %d position\n", ele, rear);
        rear++;
    }
}
int dequeue()
{
    if (front == rear)
        printf("Queue is empty");
    else
    {
        int ele = queue[front];
        printf("%d is removed\n", ele);

        for (int i = front; i < rear; i++)
        {
            queue[i] = queue[i++];
        }
        rear--;
    }
}
int display()
{
    if (front == rear)
        printf("Empty Queue\n");
    else
    {
        for (int i = front; i < rear; i++)
            printf("%d", queue[i]);
    }
}
int main()
{
    int choice;
    while (1)
    {
        printf("Enter your choice:\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }
}