#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *createHeader(){
    struct Node *header;
    header=(struct Node*)malloc(sizeof(struct Node));

    header->data=0; //dummy value
    header->next=NULL;

    return header;
}

void insertBeginning(struct Node *header, int value){
    struct Node *newNode;

    newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;

    newNode->next=header->next;
    header->next=newNode;
}

void insertEnd(struct Node *header, int value){
    struct Node *newNode, *temp;
    
    newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;

    temp=header;

    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
}

void display(struct Node *header){
    struct Node *temp;

    temp=header->next;

    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main(){
struct Node *header;

header = createHeader();

insertEnd(header, 10);
insertEnd(header, 20);
insertEnd(header, 30);

printf("Linked List: ");
display(header);

insertBeginning(header, 5);

printf("After inserting 5 at beginning: ");
display(header);

insertEnd(header,60);

printf("After inserting 60 in the last: ");
display(header);

return 0;
}
