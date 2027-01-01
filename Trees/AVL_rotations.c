#include <stdio.h>
#include <stdlib.h>

struct Node{
    int key;
    struct Node *left;
    struct Node *right;
    int height;
};

int max(int a, int b){
    return (a>b)?a:b;
}

struct Node *createNode(int key){
    struct Node *n = malloc(sizeof(struct Node));
    n->key = key;
    n->left = NULL;
    n->right = NULL;
    n->height = 1;
    return n;

}

int getHeight(struct Node *node){
    if (node == NULL) return 0;
    return node->height;
}

int getBF(struct Node *node){
    if(node == NULL) return 0;
    return getHeight(node->left) - getHeight(node->right);
}

struct Node * rightRotate(struct Node * y){
    struct Node *x = y->left;
    struct Node *T2 = x->right;
    x->right = y;
    y->left = T2;

    y->height = max(getHeight(y->right), getHeight(y->left))+1;
    x->height = max(getHeight(x->right), getHeight(x->left));

    return x;
}

struct Node * leftRotate(struct Node *x){
    struct Node *y = x->right;
    struct Node *T2 = y->left;
    y->left = x;
    x->right = T2;

    y->height = max(getHeight(y->right),getHeight(y->left))+1;
    x->height = max(getHeight(x->right),getHeight(x->left))+1;

    return y;
}

struct Node * insert(struct Node *node, int key){
    if(node == NULL) return createNode(key);
    else if(key > node->key){
        node->right = insert(node->right, key);
    }
    else if(key < node->key){
        node->left = insert(node->left, key);
    }
    node->height = max(getHeight(node->left), getHeight(node->right))+1;
    int bf = getBF(node);

    // Left Left imbalance (Left rotation)
    if(bf > 1 && key<node->left->key){
        return leftRotate(node);
    }

    // Right Right imbalance (Right rotation)    
    if(bf < -1 && key > node->right->key){
        return rightRotate(node);
    }

    // Left Right imbalance (Hence, Left rotation & then, Right rotation)
    if(bf > 1 && key > node->left->key){
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // Right Left imbalance (Hence, Right rotation & then, Left rotation)
    if(bf < -1 && key < node->right->key){
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

void preorder(struct Node *root){
    if(root != NULL){
        printf("%d ",root->key);
        preorder(root->left);
        preorder(root->right);
    }
}

int main() {
    struct Node *root= NULL;
    
    root = insert(root, 45);
    root = insert(root, 4);
    root = insert(root, 5);
    root = insert(root, 8);
    root = insert(root, 9);

    preorder(root);
    

    return 0;
}