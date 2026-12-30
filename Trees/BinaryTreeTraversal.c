#include <stdio.h>
#include <stdlib.h>

struct Node{
    int val;
    struct Node *left;
    struct Node *right;
};

struct Node * createNode(int val){
    struct Node *p = malloc(sizeof(struct Node));
    p->val = val;
    p->left = NULL;
    p->right = NULL;

    return p;
    
}

// Traversal Methods
void preOrder(struct Node *root){
    if(root!=NULL){
        printf("%d ", root->val);
        preOrder(root->left);
        preOrder(root->right);
    }

}

void postOrder(struct Node *root){
    if(root!=NULL){
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->val);
    }
}

void inOrder(struct Node *root){
    if(root!=NULL){
        inOrder(root->left);
        printf("%d ", root->val);
        inOrder(root->right);
    }
}

int main(){

    struct Node *root = createNode(10);
    struct Node *p1 = createNode(1);
    struct Node *p2 = createNode(4);
    struct Node *p3 = createNode(3);
    struct Node *p4 = createNode(5);

    root->left = p1;
    root->right = p2;

    p1->left = p3;
    p1->right = p4;

    /*
            10
          /    \
         1      4
        / \
       3   5

       preorder:    10 1 3 5 4
       postorder:   3 5 1 4 10
       inorder:     3 1 5 10 4      
       
            
     */

     preOrder(root);
     printf("\n");
     postOrder(root);
     printf("\n");
     inOrder(root);
    
    return 0;
}