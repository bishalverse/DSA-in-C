#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack
{
    int size;
    int top;
    char *arr;
};

int isEmpty(struct stack *s)
{
    if (s->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isFull(struct stack *s)
{
    if (s->top == s->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void push(struct stack *s, char data)
{
    if (isFull(s))
    {
        printf("Stack overflow!\n");
    }
    else
    {
        s->top++;
        s->arr[s->top] = data;
    }
}

char pop(struct stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack underflow!\n");
        return '\0';
    }

    return s->arr[s->top--];
}

char stackTop(struct stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack underflow!");
        return '\0';
    }

    return s->arr[s->top];
}

int isOperator(char ch)
{
    if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        return 1;
    else
        return 0;
}

int precedence(char ch)
{
    if (ch == '/' || ch == '*')
        return 3;
    else if (ch == '+' || ch == '-')
        return 2;
    else
        return 0;
}

char *toPostfix(char *infix)
{
    struct stack *sp = malloc(sizeof(struct stack));
    int n = strlen(infix);
    sp->size = n;
    sp->top = -1;
    sp->arr = malloc(n * sizeof(char));
    char *postfix = malloc((n + 1) * sizeof(char));
    int i = 0, j = 0;
    while (infix[i] != '\0')
    {
        if (!isOperator(infix[i]))
        {
            postfix[j] = infix[i];
            i++;
            j++;
        }
        else
        {
            if (isEmpty(sp) || precedence(infix[i]) > precedence(stackTop(sp)))
            {
                push(sp, infix[i]);
                i++;
            }
            else
            {
                postfix[j] = pop(sp);
                j++;
            }
        }
    }

    while (!isEmpty(sp))
    {
        postfix[j] = pop(sp);
        j++;
    }
    postfix[j] = '\0';

    free(sp->arr);
    free(sp);
    return postfix;
}

int main()
{
    char *infix = "x+y";
    char *postfix = toPostfix(infix);
    printf("Postfix: %s", postfix);

    free(postfix);

    return 0;
}