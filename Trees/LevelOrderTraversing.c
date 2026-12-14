#include <stdio.h>
#include <stdlib.h>
#define MAX 100

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root=NULL;
struct node *queue[MAX];
int front, rear;

struct node *createNode(int value){
    struct node *newNode;

    newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;

    return newNode;
}

void levelOrder(){
    struct node *temp;
    if(root==NULL){
        printf("Tree is empty\n");
        return;
    }
    front=0;
    rear=-1;
    queue[++rear]=root;

    while(front<=rear){
        temp=queue[front++];
        printf(" %d",temp->data);

        if(temp->left!=NULL)
        queue[++rear]=temp->left;

        if(temp->right!=NULL)
        queue[++rear]=temp->right;
    }
}

int main(){
    root=createNode(1);

    root->left=createNode(2);
    root->right=createNode(3);

    root->left->left=createNode(4);
    root->left->right=createNode(5);

    root->right->left=createNode(6);
    root->right->right=createNode(7);

    printf("Level-order traversal: ");
    levelOrder();

    return 0;
}
