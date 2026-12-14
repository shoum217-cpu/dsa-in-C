#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head=NULL;

void insertEnd(int value){
    struct Node *temp, *newNode;

    newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->next=NULL;
    newNode->prev=NULL;

    temp=head;
    
    if(head==NULL){
        head=newNode;
        return;
    }
    else{
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newNode;
        newNode->prev=temp;
    }
}

void displayForward(){
    struct Node* temp;

    temp=head;

    if(head==NULL){
        printf("Linked List is empty\n");
    }
    else{
        while(temp!=NULL){
            printf("%d<->",temp->data);
            temp=temp->next;
        }
        printf("NULL\n");
    }
}

void displayBackward(){
    struct Node* temp;

    temp=head;

    while(temp->next!=NULL){
        temp=temp->next;
    }

    printf("Backward Traversal\n");

    while(temp!=NULL){
        printf("%d<->",temp->data);
        temp=temp->prev;
    }
    printf("NULL\n");
}

int main(){
    int n, val, i;

    printf("How many nodes do u want in the DLL: ");
    scanf("%d",&n);

    for ( i = 0; i < n; i++)
    {
        printf("\nEnter value: ");
        scanf("%d",&val);

        insertEnd(val);
    }

    displayForward();

    displayBackward();
    

    return 0;
}