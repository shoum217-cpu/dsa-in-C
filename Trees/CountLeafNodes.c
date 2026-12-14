//leaf nodes are the last nodes in a tree which has no more child nodes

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

int countLeafNodes(struct Node *root){
    if(root==NULL)
    return 0;

    if(root->left==NULL&&root->right==NULL)
    return 1; //child nodes are not present so 1 leaf node

    return countLeafNodes(root->left)+countLeafNodes(root->right);
}

int main(){
    root = createNode(7);
    root->left = createNode(2);
    root->right = createNode(1);
    root->left->left = createNode(0);
    root->left->right = createNode(4);

    printf("The number of leaf nodes in the tree is/are: %d",countLeafNodes(root));

    return 0;
}
