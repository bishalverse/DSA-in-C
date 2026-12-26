#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int isEmpty(struct Node *f)
{
    if (f == NULL)
    {
        return 1;
    }
    
    return 0;
}

struct Node * enqueue(struct Node **f, struct Node **r, int val){
    struct Node *p = malloc(sizeof(struct Node));

    if(p == NULL){
        printf("Queue is full!\n");
        return *f;
        
    }else{
        p->data = val;
        p->next = NULL;

        if(isEmpty(*f)){
            *f = *r = p;
            return *f;
        }
        
        (*r)->next = p;
        *r = p;

        return *f;
        
    }
}

int dequeue(struct Node **f, struct Node **r){
    if(isEmpty(*f)){
        return -1501;

    }else{
        struct Node *ptr = *f;
        int val = ptr->data;
        *f = ptr->next;

        if(*f == NULL){
            *r = NULL;
        }
        
        free(ptr);
        return val;
    }
}

int main()
{
    struct Node *f = malloc(sizeof(struct Node));
    struct Node *n1 = malloc(sizeof(struct Node));
    struct Node *r = malloc(sizeof(struct Node));

    f->data = 10;
    f->next = n1;

    
    n1->data = 20;
    n1->next = r;

    r->data = 50;
    r->next = NULL;

    printf("Empty: %d\n",isEmpty(f));
    printf("Dequeuing: %d\n",dequeue(&f, &r));
    printf("Dequeuing: %d\n",dequeue(&f, &r));
    printf("Dequeuing: %d\n",dequeue(&f, &r));
    
    enqueue(&f, &r, 333);
    enqueue(&f, &r, 555);
    enqueue(&f, &r, 444);

    printf("Dequeuing: %d\n",dequeue(&f, &r));
    printf("Dequeuing: %d\n",dequeue(&f, &r));
    printf("Dequeuing: %d\n",dequeue(&f, &r));    

    
    while(f != NULL){
        dequeue(&f, &r);
    }
    

    return 0;
}