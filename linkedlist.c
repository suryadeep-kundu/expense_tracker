#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void displaynode(struct node *ptr)
{
    while (ptr != NULL)
    {
        printf("%d--->", ptr->data);
            ptr = ptr->next;
    }
}

int main()
{
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *second = (struct node *)malloc(sizeof(struct node));
    struct node *third = (struct node *)malloc(sizeof(struct node));
    struct node *fourth = (struct node *)malloc(sizeof(struct node));

    head->data = 1;
    head->next = second;
    second->data = 2;
    second->next = third;
    third->data = 3;
    third->next = fourth;
    fourth->data = 5;
    fourth->next = NULL;

    displaynode(head);
    return 0;
}