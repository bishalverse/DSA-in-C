#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack
{
    int size;
    int top;
    char *arr;
};

int isEmpty(struct stack *sp)
{
    return (sp->top == -1) ? 1 : 0;
}

int isFull(struct stack *sp)
{
    return (sp->size == sp->top + 1) ? 1 : 0;
}

void push(struct stack *sp, char data)
{
    if (isFull(sp))
    {
        printf("Stack overflow!");
    }
    else
    {
        sp->top++;
        sp->arr[sp->top] = data;
    }
}

char pop(struct stack *sp)
{
    if (isEmpty(sp))
    {
        printf("Stack underflow!");
        return '\0';
    }
    else
    {
        char val = sp->arr[sp->top];
        sp->top--;
        return val;
    }
}


int isMatch(char a, char b){
    if(a == '(' && b == ')' || a == '{' && b == '}' || a == '[' && b == ']'){
        return 1;
    }
    else{
        return 0;
    }
}


int isBalanced(char *expression)
{
    struct stack *sp = malloc(sizeof(struct stack));
    int n = strlen(expression);
    sp->size = n;
    sp->top = -1;
    sp->arr = (char *)malloc(n * sizeof(char));

    for (int i = 0; expression[i] != '\0'; i++)
    {
        if (expression[i] == '(' || expression[i] == '[' || expression[i] == '{')
        {
            push(sp, expression[i]);
        }
        else if (expression[i] == ')' || expression[i] == ']' || expression[i] == '}')
        {
            if (isEmpty(sp))
                return 0;
            else
            {

                char popped = pop(sp);
                if(!isMatch(popped, expression[i])){
                    return 0;
                }
            }
        }
    }

    if (isEmpty(sp))
        return 1;
    else
        return 0;
}

int main()
{
    char expression[] = "[2+5*{8+6}+2*3(5+6)]";

    isBalanced(expression) ? printf("The parenthesis is balanced\n"):printf("The parenthesis is unbalanced\n");

    return 0;
}