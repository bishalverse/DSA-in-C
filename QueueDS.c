#include <stdio.h>
#include <stdlib.h>

struct Queue{
    int size;
    int f;
    int r;
    int *arr;
};

int isEmpty(struct Queue *q){
    if(q->f == q->r){
        return 1;
    }else{
        return 0;
    }
}

int isFull(struct Queue *q){
    if(q->r == q->size-1){
        return 1;
    }else{
        return 0;
    }
}

void enqueue(struct Queue *q, int val){
    if(isFull(q)){
        printf("The queue is Full!");
    }else{
        q->r++;
        q->arr[q->r] = val;
    }
}

int dequeue(struct Queue *q){
    if(isEmpty(q)){
        printf("The queue is empty!");
        return -1;
    }else{
        q->f++;
        return q->arr[q->f];
    }
}

int main(){
    struct Queue q;
    q.size = 100;
    q.f = q.r = -1;
    q.arr = (int *) malloc(q.size*sizeof(int));

    enqueue(&q, 150);
    enqueue(&q, 500);

    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));

    
    
    return 0;
}