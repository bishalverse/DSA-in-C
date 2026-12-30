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

// Searching Method
struct Node *searchIter(struct Node *root, int val)
{
    while (root != NULL)
    {
        if (root->val == val)
        {
            return root;
        }
        else if (val > root->val)
        {
            root = root->right;
        }
        else if (val < root->val)
        {
            root = root->left;
        }
    }

    return NULL;
}

// Insertion method
void insert(struct Node *root, int val)
{
    struct Node *prev = NULL;
    while (root != NULL)
    {
        prev = root;
        if (val == root->val)
        {
            printf("Can't insert %d, already in the tree!", val);
            return;
        }
        else if (val > root->val)
        {
            root = root->right;
        }
        else
        {
            root = root->left;
        }
    }
    struct Node *newNode = createNode(val);
    if (val > prev->val)
    {
        prev->right = newNode;
    }
    else
    {
        prev->left = newNode;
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

    root->left = p1;
    root->right = p2;

    p1->left = p3;
    p1->right = p4;

    p2->left = p5;

    /*BST

            10
          /    \
         5      14
        / \     / \
       3   8   12  70
                   / \
                  60  80
     */

    
    insert(root, 70);
    insert(root, 60);
    insert(root, 80);
    inOrder(root);
    struct Node *n = searchIter(root, 70);

    if (n != NULL)
    {
        printf("\nFound: %d", n->val);
    }
    else
    {
        printf("\nElement Not Found!");
    }

    return 0;
}