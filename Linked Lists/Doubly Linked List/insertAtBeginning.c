#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;

void insertBeginning(int value){
    struct Node *newNode;

    newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->prev=NULL;
    newNode->next=head;

    if(head!=NULL){
        head->prev=newNode;
    }
    head=newNode;
}

void display(){
    struct Node *temp;

    temp=head;

    if(head==NULL){
        printf("Linked list is empty\n");
    }
    else{
        while(temp!=NULL){
            printf("%d<->",temp->data);
            temp=temp->next;
        }
        printf("NULL\n");
    }
}

int main(){
    int n, val, i;

    printf("How many nodes do u want in the DLL: ");
    scanf("%d",&n);

    for ( i = 0; i < n; i++)
    {
        printf("\nEnter value: ");
        scanf("%d",&val);

        insertBeginning(val);

    }

    display();

    return 0;
}