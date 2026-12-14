//leaf nodes are the last nodes in a tree which has no more child nodes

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

int Ancestors(struct Node *root,int key){
    if(root==NULL)
    return 0;

    if(root->data==key)
    return 1;

    if(Ancestors(root->left,key) || Ancestors(root->right,key)){
        printf(" %d",root->data);
        return 1;
    }
    return 0;
}

int main(){
    root = createNode(2);

    root->left = createNode(4);
    root->right = createNode(6);

    root->left->left = createNode(8);
    root->left->right = createNode(10);
    
    root->right->left = createNode(12);
    root->right->right = createNode(14);

    int key;

    printf("Enter the element whose ancestors you want: ");
    scanf("%d",&key);

    if(Ancestors(root,key))
    printf("\n");
    else
    printf("Element not found");

    return 0;
}
