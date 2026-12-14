#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next; //self referencial pointer  
};

struct Node* head = NULL;

void InsertEnd(){
    struct Node *newNode, *temp;
    int item;

    newNode=(struct Node*)malloc(sizeof(struct Node));

    printf("\nEnter value: ");
    scanf("%d",&item);

    //the lower part is not compulsory to write
    if(newNode == NULL){
        printf("\nOverflow");
        return;
    }

    newNode->data = item;
    newNode->next = NULL;

    if(head==NULL){
        head = newNode;
    }
    else{
        temp=head;

        while(temp->next!=NULL){
            temp=temp->next;
        }

        temp->next=newNode;
    }
}

void display() {
    struct Node *temp;

    temp = head;

    if (head == NULL) {
        printf("\nList is empty\n");
    }
    else {
        printf("\nLinked List elements:\n");

        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main(){
    
    InsertEnd();
    InsertEnd();
    InsertEnd();

    display();

    return 0;
}