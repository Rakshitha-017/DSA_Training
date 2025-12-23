#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
int main()
{
    struct node *n1 = (struct node *)malloc(sizeof(struct node));
    struct node *n2 = (struct node *)malloc(sizeof(struct node));
    struct node *n3 = (struct node *)malloc(sizeof(struct node));
    struct node *n4 = (struct node *)malloc(sizeof(struct node));
    n1->data = 10;
    n2->data = 20;
    n3->data = 30;
    n4->data = 40;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = NULL;
    struct node *p = n1;
    while (p != NULL)
    {
        printf("%d\t", p->data);
        p = p->next;
    }
    struct node *m = (struct node *)malloc(sizeof(struct node));
    m->data = 100;
    n2->next = m;
    m->next = n3;
    p = n1;
    while (p != NULL)
    {
        printf("%d\t", p->data);
        p = p->next;
    }
}