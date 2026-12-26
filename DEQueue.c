#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *f = NULL;
struct Node *r = NULL;


int isEmpty(){
    return (f == NULL) ? 1 : 0; 
}

void traverse(){
    if(isEmpty()) printf("DEQueue is Empty. Can't Traverse");
    else{
        struct Node *ptr = f;
        while (ptr!=NULL)
        {
            printf("%d\n", ptr->data);
            ptr = ptr->next;
        }
        
    }    
}

void enqueueR(int val){
    struct Node *n = (struct Node *) malloc(sizeof(struct Node));
    if(n == NULL){
        printf("DEQueue is Full!");
    }else{
        n->data = val;
        n->next = NULL;
        if(isEmpty()){
            f = r = n;
        }
        else{
            r->next = n;
            r = n;
        }
    }
}

int dequeueF(){
    int val = -1;
    if(isEmpty()){
        printf("DEQueue is Empty! Can't dequeue from front.");
        return val;
    }

    if(f->next == NULL){
        val = f->data;
        f = r = NULL;
        
        return val;
    }

    struct Node *ptr = f;
    val = f->data;
    f = ptr->next;
    free(ptr);       

    return val;
}

void enqueueF(int val){
    struct Node *n = (struct Node *) malloc(sizeof(struct Node));
    if(n == NULL) {
        printf("DEQueue is Full! Can't enque from Front.");
    }else{
        n->data = val;
        n->next = NULL;
        
        if(isEmpty()){
            f = r = n;
        }
        else{
            n->next = f;
            f = n;
        }
        
    }
}

int dequeueR(){
    int val = -1;
    if(isEmpty()){
        printf("DEQueue is empty! Can't dequeue from rear.");
        return val;
    }
    if(f->next == NULL){
        val = f->data;
        f = r = NULL;
        
        return val;
    }
    
    struct Node *ptr = f;
    while(ptr->next->next != NULL){
        ptr = ptr->next;
    }

    struct Node *q = r;    
    val = q->data;
    ptr->next = NULL;
    r = ptr;
    free(q);
    return val;
    
}

int main(){

    enqueueR(10);
    
    traverse();
    printf("Dequeuing: %d\n", dequeueF());

    traverse();

    return 0;
}