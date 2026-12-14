#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root=NULL;

struct node *createNode(int value){
    struct node *newNode;

    newNode=(struct node*)malloc(sizeof(struct node));

    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;

    return newNode;
}

int findMax(struct node *root){
    if(root==NULL)
    return -9999; //the intention is that -9999 should not be greater than any node value, so it wont affect the max

    int left_max=findMax(root->left);
    int right_max=findMax(root->right);

    if(left_max>right_max)
    return (left_max>root->data)?left_max:root->data;

    else
    return (right_max>root->data)?right_max:root->data;
}

int main(){
    root = createNode(7);
    root->left = createNode(2);
    root->right = createNode(1);
    root->left->left = createNode(0);
    root->left->right = createNode(4);

    printf("The maximum node value in the tree: %d",findMax(root));

    return 0;
}