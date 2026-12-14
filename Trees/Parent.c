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

int ParentIs(struct Node *root, int key){
    if(root==NULL)
    return 0;

    if((root->left!=NULL && root->left->data==key)||(root->right!=NULL && root->right->data==key)){
        printf("Parent of %d is %d",key,root->data);
        return 1;
    }

    if(ParentIs(root->left,key))
    return 1;

    if(ParentIs(root->right,key))
    return 1;

    return 0;
}

int main(){
    root = createNode(7);
    root->left = createNode(2);
    root->right = createNode(1);
    root->left->left = createNode(0);
    root->left->right = createNode(4);

    int key;

    printf("Enter the element : ");
    scanf("%d",&key);

    if(root->data==key)
    printf("%d is the root and has no parent\n",key);
    else if(!ParentIs(root,key))
    printf("Element not found\n");

    return 0;
}
