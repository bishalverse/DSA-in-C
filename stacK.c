#include <stdio.h>
#include <stdlib.h>

struct stack{
    int size;
    int top;
    int *arr;
};

int isEmpty(struct stack *ptr){
    return (ptr->top == -1)?1:0;

}

int isFull(struct stack *ptr){
    return (ptr->top == (ptr->size)-1)?1:0;
}

void push(struct stack *ptr, int data){
    if(isFull(ptr)){
        printf("\nStack Overflow! Can't push %d in the stack.", data);
    }else{

        
        ptr->top ++;
        ptr->arr[ptr->top] = data;
    }
}

int pop(struct stack *ptr){
    if(isEmpty(ptr)){
        printf("Stack underflow. Can't pop!");
        return -15201;

        
    }else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        
        return val;
    }
}

int peek(struct stack *ptr, int i){
    if(i > (ptr->top)+1){
        return -15202;
    }else{
        return ptr->arr[ptr->top-i+1];
    }

}

int stackTop(struct stack *ptr){
    return ptr->arr[ptr->top];
}

int stackBottom(struct stack *ptr){
    return ptr->arr[0];
}

int main(){

    struct stack *s = malloc(sizeof(struct stack));
    s->size = 6;
    s->top = -1;
    s->arr = (int *)malloc(s->size*sizeof(int));

    printf("Before Pushing, Full: %s\n", isFull(s)?"Yes":"No");
    printf("Before Pushing, Empty: %s\n", isEmpty(s)?"Yes":"No");
    push(s,50);
    push(s,45);
    push(s,5);
    push(s,10);
    push(s,30);
    push(s,350);

    printf("TopElement: %d\n",stackTop(s));
    printf("BottomElement: %d\n",stackBottom(s));

    // for (int i = 1; i <= s->size; i++)
    // {
    //     printf("Element at Position %d is : %d\n", i, peek(s, i));
    // }
    
    
    
    return 0;
}