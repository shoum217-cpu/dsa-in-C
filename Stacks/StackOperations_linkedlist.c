#include<stdio.h>
#include<stdlib.h>
#define MAX 5;

struct node{
    int data;
    struct node *next;
};

struct node *top=NULL;

void push(int value){
    struct node *newNode;

    newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->next=top;

    top=newNode;

    printf("%d pushed into stack\n",value);
}

void pop(){
    struct node *temp;

    if(top==NULL){
        printf("Stack underflow");
        return;
    }

    top=temp;

    printf("\nDeleting the top %d..",top->data);

    top=top->next;
    free(temp);
}

void peek(){
    if(top==NULL){
        printf("Stack is empty");
        return;
    }

    printf("\nThe first element is: %d",top->data);
}

void display(){
    struct node *temp;

    if(top==NULL){
        printf("Empty stack");
        return;
    }

    temp=top;

    printf("\nStack elements: ");

    while(temp!=NULL){
        printf(" %d",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

int main(){
    push(5);
    push(10);
    push(15);
    push(20);

    display();
    peek();

    pop();

    display();

}