#include <stdio.h>
#include <stdlib.h>

struct Queue{
    int size;
    int f;
    int r;
    int *arr;
};

int isFull(struct Queue *q){
    if((q->r+1)%q->size == q->f){
        return 1;
    }else{
        return 0;
    }
}

int isEmpty(struct Queue *q){
    if(q->f == q->r){
        return 1;
    }else{
        return 0;
    }
}

void enqueue(struct Queue *q, int val){
    if(isFull(q)){
        printf("Queue is Full!\n");
    }else{
        q->r = (q->r+1)%q->size;
        q->arr[q->r] = val;
    }
}

int dequeue(struct Queue *q){
    if(isEmpty(q)){
        printf("Queue is Empty!");
        return -1501;
    }else{
        q->f = (q->f+1)%q->size;
        return q->arr[q->f];
    }
}

int main(){
    struct Queue q;
    q.size = 5;
    q.f = q.r = 0;
    q.arr = (int *)malloc(q.size*sizeof(int));

    enqueue(&q, 1);
    enqueue(&q, 2);
    enqueue(&q, 3);
    enqueue(&q, 4);
    
    printf("Dequeued: %d\n", dequeue(&q));
    enqueue(&q, 5);
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));

    printf("IS Empty: %d\n", isEmpty(&q));
    printf("IS FULL: %d", isFull(&q));


    return 0;
}