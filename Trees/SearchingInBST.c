#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int val;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int val)
{
    struct Node *p = malloc(sizeof(struct Node));
    p->val = val;
    p->left = NULL;
    p->right = NULL;

    return p;
}

// Traversal Methods
void preOrder(struct Node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->val);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(struct Node *root)
{
    if (root != NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->val);
    }
}

void inOrder(struct Node *root)
{
    if (root != NULL)
    {
        inOrder(root->left);
        printf("%d ", root->val);
        inOrder(root->right);
    }
}

struct Node *search(struct Node *root, int val)
{
    if (root == NULL)
    {
        return NULL;
    }

    if (root->val == val)
    {
        return root;
    }
    else if (val > root->val)
    {
        search(root->right, val);
    }
    else
    {
        search(root->left, val);
    }
}

int main()
{

    struct Node *root = createNode(10);
    struct Node *p1 = createNode(5);
    struct Node *p2 = createNode(14);
    struct Node *p3 = createNode(3);
    struct Node *p4 = createNode(8);
    struct Node *p5 = createNode(12);
    struct Node *p6 = createNode(70);

    root->left = p1;
    root->right = p2;

    p1->left = p3;
    p1->right = p4;

    p2->left = p5;
    p2->right = p6;

    /*BST

            10
          /    \
         5      14
        / \     / \
       3   8   12  70



     */

    inOrder(root);

    struct Node *n = search(root, 14);

    if (n != NULL)
    {
        printf("\nFound: %d", n->val);
    }else{
        printf("\nElement Not Found!");
    }

    return 0;
}