#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head=NULL;

void createNode(int value){ //basically creating node by inserting node in the end of the linked list
    struct node *newnode, *temp;

    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->prev=NULL;
    newnode->next=NULL;

    if(head==NULL){
        head=newnode;
        return;
    }

    else{
        temp=head;

        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
        newnode->prev=temp;
    }
}

void deleteBeginning(){
    struct node *temp;

    temp=head;
    head=head->next;

    if(head!=NULL)
    head->prev=NULL;

    free(temp);
}

void display(){
    struct node *temp;

    temp=head;

    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

int main(){
    int n, i, value;

    printf("Enter the number of nodes you want in the linked list: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("Enter the value: ");
        scanf("%d",&value);

        createNode(value);
    }

    display();

    deleteBeginning();

    display();

    return 0;
}