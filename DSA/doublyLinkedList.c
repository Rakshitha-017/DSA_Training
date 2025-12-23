#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
int main()
{
    struct node *a = (struct node *)malloc(sizeof(struct node));
    struct node *b = (struct node *)malloc(sizeof(struct node));

    a->data = 10;
    b->data = 20;

    a->next = b;
    a->prev = b;
    b->next = a;
    b->prev = a;

    struct node *p = a;
    while (p != NULL)
    {
        printf("%p | %d | %p \n", p->prev, p->data, p->next);
        p = p->next;
    }
}
