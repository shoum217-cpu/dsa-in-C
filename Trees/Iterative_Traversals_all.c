#include <stdio.h>
#include <stdlib.h>
#define max 10

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root=NULL;

struct node *stack[max];
int top=-1;

void push(struct node *node){
    if(top==max-1)
    printf("Stack is full");

    top++;
    stack[top]=node;
}

struct node *pop(){
    if(top==-1)
    printf("Stack is empty");

    return stack[top--];
}

struct node *peek(){
    if(top==-1)
    printf("Stack is empty");

    return stack[top];
}

void inorder(){
    struct node *current=root;

    while(current!=NULL || top!=-1){
        while(current!=NULL){
            push(current);
            current=current->left;
        }

        current=pop();
        printf("%d\t",current->data);
        current=current->right;
    }
}

void preorder(){
    struct node *current=root;
    while(current!=NULL || top!=-1){
        while(current!=NULL){
            printf("%d\t",current->data);
            push(current);
            current=current->left;
        }
        current=pop();
        current=current->right;
    }
}

void postorder(){
    struct node *current=root;
    struct node *lastnode=NULL;
    struct node *peeknode=NULL;

    while(current!=NULL || top!=-1){
        while(current!=NULL){
        push(current);
        current=current->left; 
       }
    

    peeknode=peek();

    if(peeknode->right!=NULL && lastnode!=peeknode->right)
    current=peeknode->right;

    else{
        printf("%d\t",peeknode->data);
        lastnode=pop();
    } 
  }
}

struct node *createnode(int value){
    struct node *newnode=NULL;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->left=NULL;
    newnode->right=NULL;

    return newnode;
}

int main(){

    root=createnode(10);
    root->left=createnode(5);
    root->right=createnode(20);
    inorder();
    printf("\n");
    preorder();
    printf("\n");
    postorder();
}


//easiest possible iterative codes