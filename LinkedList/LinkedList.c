#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void traverseLinkedList(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("%d\n", ptr->data);
        ptr = ptr->next;
    }
}

struct Node *insertAtFirst(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = head;
    return ptr;
}

struct Node *insertAtEnd(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;

    struct Node *p = head;
    while (p->next != NULL)
    {
        p = p->next;
    }

    p->next = ptr;
    ptr->next = NULL;

    return head;
}

struct Node *insertAtIndex(struct Node *head, int data, int index)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;

    int i = 0;
    struct Node *p = head;

    while (i != index - 1)
    {
        p = p->next;
        i++;
    }

    ptr->next = p->next;
    p->next = ptr;

    return head;
}

struct Node *insertAfterNode(struct Node *head, struct Node *node, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;

    ptr->next = node->next;
    node->next = ptr;

    return head;
}

struct Node *deleteFirstNode(struct Node *head)
{
    struct Node *ptr = head;
    head = ptr->next;
    free(ptr);
    return head;
}

struct Node *deleteAtIndex(struct Node *head, int index)
{
    struct Node *p = head;
    struct Node *q = p->next;
    int i = 0;
    while (i != index - 1)
    {
        p = p->next;
        q = q->next;
        i++;
    }

    p->next = q->next;

    free(q);
    return head;
}

struct Node *deleteLastNode(struct Node *head)
{
    struct Node *p = head;
    struct Node *q = p->next;

    while (q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }

    p->next = NULL;
    free(q);
    return head;
}

struct Node *deleteData(struct Node *head, int data)
{
    struct Node *p = head;

    while (p != NULL)
    {
        if ((p->next)->data == data)
        {
            p->next = (p->next)->next;
            return head;
        }
        p = p->next;
    }
}

int main()
{
    struct Node *head;
    struct Node *c1;
    struct Node *c2;

    head = (struct Node *)malloc(sizeof(struct Node));
    c1 = (struct Node *)malloc(sizeof(struct Node));
    c2 = (struct Node *)malloc(sizeof(struct Node));

    head->data = 12;
    head->next = c1;

    c1->data = 45;
    c1->next = c2;

    c2->data = 50;
    c2->next = NULL;

    traverseLinkedList(head);
    printf("\nUpdated Linked List:\n");
    head = reverseLinkedList(head);
    traverseLinkedList(head);

    free(head);
    free(c1);
    free(c2);

    return 0;
}