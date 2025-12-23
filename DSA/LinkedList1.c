#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

struct node *root = NULL;
int len;

void append()
{
    struct node *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("enter node data  : ");
    scanf("%d", &temp->data);
    temp->link = NULL;
    if (root == NULL)
    {
        root = temp;
    }
    else
    {
        struct node *p;
        p = root;
        while (p->link != NULL)
        {
            p = p->link;
        }
        p->link = temp;
    }
    printf("the new node is created with data : %d\n", temp->data);
}

int length()
{
    struct node *temp;
    int count = 0;
    temp = root;
    while (temp != NULL)
    {
        count++;
        temp = temp->link;
    }
    printf("\nthe count of nodes are :  %d", count);
}

void display()
{
    struct node *temp;
    temp = root;
    if (temp == NULL)
    {
        printf("the list is empty \n ");
    }
    else
    {
        while (temp != NULL)
        {
            printf("%d ----> ", temp->data);
            temp = temp->link;
        }
        printf("\n\n");
    }
}

void delete()
{
    struct node *temp;
    int loc;
    printf("enter the location : ");
    scanf("%d", &loc);
    if (loc > length())
    {
        printf("invalid location \n");
    }
    else if (loc == 1)
    {
        temp = root;
        root = temp->link;
        temp->link = NULL;
        free(temp);
    }
    else
    {
        struct node *p = root, *q;
        int i = 1;
        while (i < loc - 1)
        {
            p = p->link;
            i++;
        }
        q = p->link;
        p->link = q->link;
        q->link = NULL;
        free(q);
    }
}

void addAtBegin()
{
    struct node *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("enter the beginning node element : ");
    scanf("%d", &temp->data);
    temp->link = NULL;
    if (root == NULL)
    {
        root = temp;
    }
    temp->link = root;
    root = temp;
}

void addAtAfter()
{
    struct node *temp, *p;
    int loc, i = 1;
    printf("enter the location :  ");
    scanf("%d", &loc);
    if (loc > length())
    {
        printf("invaliddd location....");
    }
    else
    {
        p = root;
        while (i < loc)
        {
            p = p->link;
            i++;
        }
        temp = (struct node *)malloc(sizeof(struct node));
        printf("enter node data : ");
        scanf("%d", &temp->data);
        temp->link = p->link;
        p->link = temp;
    }
}

int main()
{
    int ch;
    while (1)
    {
        printf("\n\n---SINGLE LINKED LIST ----\n");
        printf("1.Append \n");
        printf("2.AddAtBegin\n");
        printf("3.AddAtAfter\n");
        printf("4.Length\n");
        printf("5.Display\n");
        printf("6.Delete\n");
        printf("7.Quit\n");

        printf("\n enter your choice : ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            append();
            break;
        case 2:
            addAtBegin();
            break;
        case 3:
            addAtAfter();
            break;
        case 4:
            length();
            break;
        case 5:
            display();
            break;
        case 6:
            delete();
            break;
        case 7:
            quit(exit);
            break;
        default:
            printf("invalid choice");
        }
    }
}