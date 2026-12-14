#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *root=NULL;

struct Node *createNode(int value){
    struct Node *newNode;
    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;

    return newNode;
}

int height(struct Node *root){
    if(root==NULL)
    return 0;

    int leftHeight=height(root->left);
    int rightHeight=height(root->right);

    return ((leftHeight>rightHeight)?leftHeight:rightHeight) + 1;
}

int main(){
    root = createNode(7);
    root->left = createNode(2);
    root->right = createNode(1);
    root->left->left = createNode(0);
    root->left->right = createNode(4);

    printf("Height of the tree is: %d",height(root));

    return 0;
}
