#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};

struct node* head = NULL;

void insertBegginning(){
    struct node *newNode;
    int item;

    newNode = (struct node*)malloc(sizeof(struct node));

    if(newNode==NULL){
        printf("Overflow\n");
        return;
    }

    printf("Enter the value: ");
    scanf("%d",&item);

    newNode->data=item;

    newNode->next=head;
    head=newNode; //ab head ki jagah newNode aa gaya so newNode is the new head
}

void display()
{
    struct node *temp;

    temp = head;

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main(){
    insertBegginning();
    insertBegginning();
    insertBegginning();
    
    display();
    return 0;
}
