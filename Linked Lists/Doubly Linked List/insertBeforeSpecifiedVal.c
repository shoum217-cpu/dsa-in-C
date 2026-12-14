#include <stdio.h>
#include <stdlib.h>

struct Node{
    struct Node* next;
    struct Node* prev;
    int data;
};

struct Node *head=NULL;

void insertEnd(int value){
    struct Node *newNode, *temp;

    newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->prev=NULL;
    newNode->next=NULL;

    temp=head;

    if(head==NULL){
        newNode->prev=head;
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

void insertBefore(int value, int newData)
{
    struct Node *temp, *newNode;
    
    temp = head;
    while (temp != NULL && temp->data != value)
    {
        temp = temp->next;
    }
   
    if (temp == NULL)
    {
        printf("Value %d not found.\n", value);
        return;
    }
    
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = newData;

        
        newNode->prev = temp->prev;
        newNode->next = temp;

        if(temp->prev!=NULL){
            temp->prev->next = newNode;
        }
        else{
            head=newNode;
        }
        temp->prev = newNode;
    
    printf("%d inserted before %d.\n", newData, value);
}

void display(){
    struct Node *temp=head;

    if(head==NULL){
        printf("\nLinked list is empty\n");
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
    int n, i, value, specData, m;

    printf("Enter the number of node you want in the DLL: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("Enter the element: ");
        scanf("%d",&value);

        insertEnd(value);
    }

    display();

    printf("Enter the value before which you want to enter: ");
    scanf("%d",&specData);

    printf("Enter the element that you want to insert before the specified data: ");
    scanf("%d",&m);

    insertBefore(specData,m);

    display();

    return 0;
}