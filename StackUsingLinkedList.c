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



int isEmpty(struct Node *top)
{
    if (top == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isFull()
{
    struct Node *p = malloc(sizeof(struct Node));
    if (p == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

struct Node *push(struct Node *top, int data)
{
    if (isFull(top))
    {
        printf("Stack overflow\n");
    }
    else
    {

        struct Node *ptr = malloc(sizeof(struct Node));
        ptr->data = data;
        ptr->next = top;
        top = ptr;

        return top;
    }
}

int pop(struct Node **top)
{

    if (isEmpty(*top))
    {
        printf("Stack Underflow\n");
        return -1502;
    }
    else
    {
        struct Node *p = *top;
        *top = p->next;
        int val = p->data;
        free(p);
        return val;
    }
}

int main()
{
    struct Node *top = NULL;

    top = push(top, 45);
    top = push(top, 100);
    
    traverseLinkedList(top);
    
    printf("Popped: %d\n", pop(&top));
    printf("Popped: %d\n", pop(&top));
    printf("Popped: %d\n", pop(&top));
    // top = push(top, 1000);
    traverseLinkedList(top);

    free(top);
    

    return 0;
}