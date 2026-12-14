#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node * X1, * X2 = NULL;

struct node *createNode(struct node *head, int value){
    struct node *newNode, *temp;

    newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->next=NULL;
    newNode->prev=NULL;

    if(head==NULL){
        return newNode;
    }
    temp=head;


    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->prev=temp;

    return head;
}

void concatenate(){
    struct node *temp;

    if(X1==NULL){
    X1=X2;
    return;
    }

    if(X2==NULL)
    return;

    temp=X1;

    while(temp->next!=NULL)
    temp=temp->next;

    temp->next=X2;
    X2->prev=temp;
}