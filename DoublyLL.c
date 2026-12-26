#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

void traverseFromHead(struct Node *head)
{
    struct Node *p = head;
    while (p != NULL)
    {
        printf("%d\n", p->data);
        p = p->next;
    }
}

void traverseFromTail(struct Node *tail)
{
    struct Node *p = tail;
    while (p != NULL)
    {
        printf("%d\n", p->data);
        p = p->prev;
    }
}

struct Node *addFirst(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->prev = NULL;
    ptr->data = data;
    ptr->next = head;
    head->prev = ptr;

    return ptr;
}

struct Node *addLast(struct Node *head, struct Node *tail, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->prev = tail;
    ptr->data = data;
    ptr->next = NULL;

    tail->next = ptr;
    return head;
}

struct Node *insertAtIndex(struct Node *head, int index, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;

    struct Node *p = head;
    int i = 0;
    while (i != index - 1)
    {
        p = p->next;
        i++;
    }
    ptr->prev = p;
    ptr->next = p->next;
    p->next = ptr;
    return head;
}

struct Node *insertAfterNode(struct Node *head, struct Node *node, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;

    ptr->prev = node;
    ptr->next = node->next;
    node->next = ptr;

    return head;
}

struct Node *deleteFirst(struct Node *head)
{
    struct Node *p = head;

    (head->next)->prev = NULL;
    head = p->next;

    free(p);
    return head;
}

struct Node *deleteEnd(struct Node *head, struct Node *tail)
{
    struct Node *p = tail;
    (p->prev)->next = NULL;

    tail = p;
    free(p);
    return head;
}

struct Node *deleteAtIndex(struct Node *head, int index)
{
    struct Node *p = head;

    int i = 0;
    while (i != index - 1)
    {
        p = p->next;
        i++;
    }
    struct Node *targatedNode = p->next;
    p->next = targatedNode->next;
    (targatedNode->next)->prev = p;

    free(targatedNode);
    return head;
}

struct Node *deleteNode(struct Node *head, struct Node *node)
{

    struct Node *p = node;

    if (p->next == NULL)
    {
        head = deleteEnd(head, node);
        return head;
    }

    if (p->prev == NULL)
    {
        head = deleteFirst(head);
        return head;
    }

    (p->prev)->next = p->next;
    (p->next)->prev = p->prev;

    free(p);
    return head;
}

int main()
{

    struct Node *head = (struct Node *)malloc(sizeof(struct Node));
    struct Node *n2 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *tail = (struct Node *)malloc(sizeof(struct Node));

    head->prev = NULL;
    head->data = 40;
    head->next = n2;

    n2->prev = head;
    n2->data = 50;
    n2->next = tail;

    tail->prev = n2;
    tail->data = 20;
    tail->next = NULL;

    printf("\nTraversal from Head:\n");
    traverseFromHead(head);
    printf("\nUpdated LL:\n");
    head = deleteNode(head, head);
    traverseFromHead(head);
    printf("\nUpdated LL:\n");
    head = deleteNode(head, head);
    traverseFromHead(head);

    return 0;
}