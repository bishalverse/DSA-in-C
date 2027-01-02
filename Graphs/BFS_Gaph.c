#include <stdio.h>
#include <stdlib.h>

struct Node{
    int size;
    int f;
    int r;
    int *arr;
};

int isEmpty(struct Node *q){
    if(q->f == q->r) return 1;
    else return 0;
}
int isFull(struct Node *q){
    if(q->r == q->size-1) return 1;
    else return 0;
}

void enque(struct Node *q, int val){
    if(isFull(q)) {
        printf("Queue is full!");
    }
    else{
        q->r++;
        q->arr[q->r] = val;
    }
}

int dequeue(struct Node *q){
    if(isEmpty(q)){
        return -1;
    }else{
        q->f++;
        return q->arr[q->f];
    
    }
}



int main(){
    struct Node q;
    q.size = 100;
    q.f = q.r = -1;
    
    q.arr = malloc(q.size*sizeof(int));

    // Graph Implementation
    
    int A[7][7] = {
        {0,1,1,1,0,0,0},
        {1,0,1,0,0,0,0},
        {1,1,0,1,1,0,0},
        {1,0,1,0,1,0,0},
        {0,0,1,1,0,1,1},
        {0,0,0,0,1,0,0},
        {0,0,0,0,1,0,0},
    };
    int visited[7] = {0,0,0,0,0,0,0};
    
    int i = 6;
    int node;
    printf("%d ", i);
    visited[i] = 1;
    enque(&q, i);

    while(!isEmpty(&q)){
        node = dequeue(&q);
        for (int j = 0; j < 7; j++)
        {
            if(A[node][j] == 1 && visited[j] == 0){
                printf("%d ", j);
                enque(&q, j);
                visited[j] = 1;
            }
        }
        
    }


    return 0;
}