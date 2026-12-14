#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void createNode(){
    struct Node *temp, *newNode;
    int item;

    printf("Enter the element: ");
    scanf("%d",&item);

    newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=item;
    newNode->next=NULL;

    if(head==NULL){
        head=newNode;
    }
    else{
        temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newNode;
    }
}

void search(){
    struct Node* temp;
    int position=1;
    int item;

    printf("Enter the element to search: ");
    scanf("%d", &item);

    temp=head;

    while(temp!=NULL){
        if(temp->data==item){
            printf("Element %d found at position %d",item, position);
            return;
        }
        temp=temp->next;
        position++;
    }
    printf("Element %d not found \n",item);
}

void display(){
    struct Node* temp;

    temp=head;

    if(head==NULL){
        printf("Linked list is empty");
    }
    else{
        while(temp!=NULL){
            printf("%d->",temp->data);
            temp=temp->next;
        }
        printf("NULL\n");
    }
}

