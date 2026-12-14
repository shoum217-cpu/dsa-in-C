#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *head=NULL;

void insertEnd(int value){
    struct Node *temp, *newNode;

    newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;

    if(head==NULL){
        head=newNode;
        newNode->next=head;
        return;
    }

    temp=head;

    while(temp->next!=head){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->next=head;
}

void display(){
    struct Node *temp;

    temp=head;

    if(head==NULL){
        printf("LL is empty");
        return;
    }

    do{
        printf("%d->",temp->data);
        temp=temp->next;
    }
    while(temp!=head);

    printf("HEAD\n");
}

int main(){
    int n, val, i;

    printf("How many nodes do u want in the SLL: ");
    scanf("%d",&n);

    for ( i = 0; i < n; i++)
    {
        printf("\nEnter value: ");
        scanf("%d",&val);

        insertEnd(val);
    }

    display();

    return 0;
}