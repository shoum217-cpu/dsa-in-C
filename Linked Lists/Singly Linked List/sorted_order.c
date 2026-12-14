#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *head=NULL;

void insertSorted(int value){
    struct Node *newNode, *temp;
    newNode=(struct Node *)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;

    if(head==NULL || value<heaed->data){
        newnNode->next=head;
        head=newNode;
    }
    else{
        temp=head;

        while(temp->next!=NULL && temp->next->data<value){
            temp=temp->next;
        }
        newNode->next=temp->next;
        temp->next=newNode;
    }
}

void display(){
    struct Node *temp;

    temp=head;

    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}