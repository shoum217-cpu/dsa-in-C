#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node* head = NULL;

void createNode(){
    struct Node *temp, *newNode;
    int item;

    printf("Enter the element: ");
    scanf("%d",&item);

    newNode = (struct Node*)malloc(sizeof(struct Node));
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

void bubbleSort(){
    struct Node *i, *j;
    int temp;

    if(head==NULL){
        return;
    }

    for(i=head;i->next!=NULL;i=i->next){
        for(j=head;j->next!=NULL;j=j->next){
            if(j->data>j->next->data){
                temp=j->data;
                j->data=j->next->data;
                j->next->data=temp;
            }
        }
    }
}

int main(){
    int n, i;
    printf("How many nodes do you want in the linked list: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        createNode();
    }

    display();

    bubbleSort();

    display();
    
    return 0;
}