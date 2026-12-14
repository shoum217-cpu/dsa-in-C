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

int search(struct Node *root, int key){
    if(root==NULL)
    return 0;

    if(root->data==key)
    return 1;

    int leftSearch=search(root->left,key);
    int rightSearch=search(root->right,key);

    return leftSearch || rightSearch;
}

int main(){
    root = createNode(7);
    root->left = createNode(2);
    root->right = createNode(1);
    root->left->left = createNode(0);
    root->left->right = createNode(4);

    int key;

    printf("Enter the element to be searched : ");
    scanf("%d",&key);

    if(search(root,key))
    printf("Element found in the binary tree");
    else
    printf("Eelemt not found in the binary tree");

    return 0;
}
