#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *root=NULL;
struct Node *copy;

struct Node *createNode(int value){
    struct Node *newNode;
    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;

    return newNode;
}

struct Node *copyTree(struct Node *root){
    struct Node *newRoot;

    if(root==NULL)
    return NULL;

    newRoot=createNode(root->data);

    newRoot->left=copyTree(root->left);
    newRoot->right=copyTree(root->right);

    return newRoot;
}

void inorder(struct Node *root){
    if(root==NULL)
    return; //void hai isliye kuch return nhi karega

    inorder(root->left);
    printf(" %d",root->data);
    inorder(root->right);
}

int main(){
    root = createNode(7);
    root->left = createNode(2);
    root->right = createNode(1);
    root->left->left = createNode(0);
    root->left->right = createNode(4);

    copy=copyTree(root);

    printf("Original tree(Inorder): ");
    inorder(root);

    printf("\nCopied tree(Inroder): ");
    inorder(copy);

    return 0;
}
