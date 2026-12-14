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
    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;

    return newNode;
}

void postorder(struct node *ptr){
    if(ptr==NULL)
    return;

    else{
        postorder(ptr->left);
        postorder(ptr->right);

        printf(" %d",ptr->data);
    }
}

int main(){
    root = createNode(7);
    root->left = createNode(2);
    root->right = createNode(1);
    root->left->left = createNode(0);
    root->left->right = createNode(4);
    printf("Indorder traversal: ");
    postorder(root);
    printf("\n");

    return 0;
}