#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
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

void insertAtPosition(int value, int position){
    struct Node *temp, *newNode;
    int i;

    newNode=(struct Node *)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->next=NULL;
    newNode->prev=NULL;

    if(position==1){ //condition same as inserting in beginning
        newNode->next=head;

        if(head!=NULL){
            head->prev=newNode;
        }
        
        head=newNode;
        return;
    }

    temp=head;

    for(i=1;i<position-1 && temp!=NULL;i++){
        temp=temp->next;
    }

    if(temp==NULL){
        printf("Invalid Position\n");
        free(newNode);
        return;
    }

        newNode->next=temp->next;
        newNode->prev=temp;

        if(temp->next!=NULL){

            temp->next->prev=newNode;
        }
            temp->next=newNode;
}

void display()
{
    struct Node *temp = head;
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    printf("Doubly Linked List: ");
    while (temp != NULL)
    {
        printf("%d<->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int n, i, val;

    printf("How many nodes do u want?: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nEnter the element: ");
        scanf("%d",&val);

        insertEnd(val);
    }

    display();

    insertAtPosition(25, 3);

    printf("After inserting 25 at position 3:\n");
    display();

    return 0;
}
