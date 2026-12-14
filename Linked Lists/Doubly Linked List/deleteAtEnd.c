#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;

void insertEnd(int value){
    struct Node *temp, *newNode;

    temp=head;

    newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->next=NULL;
    newNode->prev=NULL;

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

void deleteAtEnd(){
    struct Node *temp;

    if(head==NULL){
        printf("Linked list is empty ");
    }

    if(head->next==NULL){
        free(head);
        head=NULL;
        return;
    }

    temp=head;

    while(temp->next!=NULL){
        temp=temp->next;
    }

    temp->prev->next=NULL;
    free(temp);

}

int main(){
    int n, i, value;

    printf("Enter the number of nodes you want in the linked list: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("Enter the value: ");
        scanf("%d",&value);

        insertEnd(value);
    }

    displayForward();

    deleteAtEnd();

    displayForward();

    return 0;
}