#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;

void deleteAtPosition(){
    struct Node *temp;
    int i;

    for(i=0;i<position-1 && temp!=NULL;i++){
        temp=temp->next;
    }
    temp=head;

    if(temp==NULL){
        printf("Invalid Position");
    }

    if(temp==head){
        head=head->next;
        if(head!=NULL){
            head->prev=NULL;
        }
    }

    else{
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
    }
    return;
}

int main(){
    
    return 0;
}