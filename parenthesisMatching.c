#include <stdio.h>
#include <stdlib.h>

struct Node{
    char data;
    struct Node *next;
};

struct Node * top = NULL;


void traverse(struct Node *sp){
    struct Node *ptr = sp;

    while(ptr != NULL){
        printf("%c",ptr->data);
        ptr = ptr->next;
    }
}

void push(struct Node **sp, char data){
    struct Node *ptr = malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = *sp;
    *sp = ptr;
}

char pop(struct Node **sp){
    struct Node *ptr = *sp;
    char val = ptr->data;
    *sp = ptr->next;
    free(ptr);
    return val;
}

int validateParenthesis(struct Node *sp){
    struct Node *parenthesis = NULL;
    while (sp != NULL)
    {
        if(sp->data == '{' || sp->data == '(' || sp->data == '['){
            push(&parenthesis, sp->data);
            sp = sp->next;
        }
        else if (sp->data == ')')
        {
            if(parenthesis != NULL && parenthesis->data == '('){
                pop(&parenthesis);
                sp = sp->next;

            }
            else{
                return 0;
            }
        }
        else if (sp->data == '}')
        {
            if(parenthesis != NULL && parenthesis->data == '{'){
                pop(&parenthesis);
                sp = sp->next;
            }
            else{
                return 0;
            }
        }
        else if (sp->data == ']')
        {
            if(parenthesis != NULL && parenthesis->data == '['){
                pop(&parenthesis);
                sp = sp->next;
            }
            else{
                return 0;
            }
        }
        else{
            sp = sp->next;
        }
    }

    if (parenthesis == NULL)
    {
        return 1;
    }

    else{
        freeStack(&parenthesis);
        return 0;
    }
    
    
}

void freeStack(struct Node **sp){
    while (*sp != NULL)
    {
        pop(sp);
    }
    
}


int main(){
    char expression[] = "{[(])}";
    int n = sizeof(expression) - 1;
    
    for (int j = 0; j < n; j++)
    {
        push(&top, expression[n-j-1]);
    }

    traverse(top);

    // validating the parenthesis
    printf("\nIs valid : %d\n", validateParenthesis(top));
    
    freeStack(&top);
    return 0;
}