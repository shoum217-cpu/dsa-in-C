#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;


void insertEnd(int value){
    struct Node *temp, *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    temp = head;

    if(head == NULL){
        head = newNode;
    }

    else{
        while(temp->next != NULL){
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->prev = temp;
    }
}



void insertAfterValue(int searchValue, int newValue){
    struct Node *temp, *newNode;

    temp = head;

    while(temp != NULL && temp->data != searchValue){
        temp = temp->next;
    }

    if(temp == NULL){
        printf("Not found");
        return;
    }

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = newValue;
    newNode->next = temp->next;
    newNode->prev = temp;

    if(temp->next != NULL){
        temp->next->prev = newNode;
    }

    temp->next = newNode;
}

void display(){
    struct Node *temp;

    temp = head;

    if(head == NULL){
        printf("Linked list is empty\n");
    }

    else{
        while(temp != NULL){
            printf("%d<->", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}


int main(){

    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);

    printf("Original Doubly Linked List:\n");
    display();

    insertAfterValue(20, 25);

    printf("\nAfter inserting 25 after 20:\n");
    display();

    return 0;
}