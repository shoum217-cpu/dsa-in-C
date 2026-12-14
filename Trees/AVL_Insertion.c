#include<stdio.h>
#include<stdlib.h>

struct node{
    int data, height;
    struct node *left, *right;
};

int height(struct node *root){
    if(root==NULL)
    return 0;

    return root->height;
}

int max(int a, int b){
    return(a>b)?a:b;
}

struct node *createNode(int value){
    struct node *newNode;

    newNode=(struct node*)malloc(sizeof(struct node));

    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    newNode->height=1;

    return newNode;
}

int balanceFactor(struct node *root){
    //BF = H(left) - H(right)
    if(root==NULL)
    return 0;

    return height(root->left)-height(root->right);
}

//Right Rotation
struct node *rightRotate(struct node *y){
    struct node *x=y->left;
    struct node *temp=x->right;

    x->right=y;
    y->left=temp;

    y->height = max(height(y->left),height(y->right));
    x->height = max(height(x->left),height(x->right));
}

 //Left Rotation
 struct node *leftRotate(struct node *x){
    struct node *y=x->right;
    struct node *temp=y->left;

    y->left=x;
    x->right=temp;

    x->height=1+max(height(x->left),height(x->right));
    y->height=1+max(height(y->left),height(y->right));

    return y;
}

struct node *insert(struct node *root, int value){
    int bf;

    if(root==NULL)
    return createNode(value);

    if(value<root->data)
    root->left=insert(root->left,value);

    else if(value>root->data)
    root->right=insert(root->right,value);

    return root;

    root->height = 1 + max(height(root->left),height(root->right));
    bf=balanceFactor(root);

    if(bf>1 && value<root->left->data){ //LL
        return rightRotate(root);
    }

    if(bf>1 && value>root->left->data){ //LR
        root->left=leftRotate(root->left);
        return rightRotate(root)
    }

    if(bf<-1 && value>root->right->data){ //RR
        return leftRotate(root);
    }

    if(bf<-1 && value<root->right->data){  //RL
        root->right=rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

struct node *delete()