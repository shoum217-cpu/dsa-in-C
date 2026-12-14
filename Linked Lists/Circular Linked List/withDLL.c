#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head=NULL;

void insertEnd(int value){
    struct Node *newNode, *last;

    newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;

    if(head==NULL){
        head=newNode;
        newNode->next=head;
        newNode->prev=head;
    }
    return;

last=head->prev;
newNode->next=head;
newNode->prev=last;

last->next=newNode;
head->prev=newNode;
}

void displayForward(){
    struct Node *temp;

    if(head==NULL){
        printf("Linked lsit is empty");
        return;
    }

    temp=head;

    do{
        printf("%d->",temp->data);
        temp=temp->next;
    }
    while(temp!=head);

    printf("HEAD\n");
}

void displayBackward()
{
    struct Node *temp;
    if (head == NULL){
        printf("List is empty\n");
        return;
    }
    /* Last node is head->prev */
    temp = head->prev;
    do
    {
        printf("%d->", temp->data);
        temp = temp->prev;
    } while (temp != head->prev);
    printf("\n");
}


int main(){
    insertEnd(10);
    insertEnd(30);
    insertEnd(40);
    
    printf("Forward direction:\n");
    displayForward();
    
    printf("Backward direction:\n");
    displayBackward();
    return 0;
}