#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void displayCircularLL(struct Node *head)
{
    struct Node *p = head;
    do
    {
        printf("%d\n", p->data);
        p = p->next;
    } while (p != head);
}

struct Node *insertAtFirst(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;

    struct Node *p = head->next;
    while (p->next != head)
    {
        p = p->next;
    }

    p->next = ptr;
    ptr->next = head;
    head = ptr;
    return head;
}

struct Node *insertAtEnd(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;

    struct Node *p = head->next;
    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;
    return head;
}

int main()
{
    struct Node *head = (struct Node *)malloc(sizeof(struct Node));
    struct Node *first = (struct Node *)malloc(sizeof(struct Node));
    struct Node *second = (struct Node *)malloc(sizeof(struct Node));
    struct Node *third = (struct Node *)malloc(sizeof(struct Node));

    head->data = 45;
    head->next = first;
    first->data = 50;
    first->next = second;
    second->data = 60;
    second->next = third;
    third->data = 405;
    third->next = head;

    displayCircularLL(head);

    printf("\nUpdated Circular LL:\n");
    head = insertAtEnd(head, 55);
    displayCircularLL(head);

    free(head);
    free(first);
    free(second);
    free(third);

    return 0;
}