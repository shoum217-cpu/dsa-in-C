/*#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value){
    if((rear+1)%MAX == front){
        printf("Queue is full");
    }

    if(front==-1){
        front=0;
        rear=0;
    }
    else{
        rear=(rear+1)%MAX;
    }

    queue[rear]=value;

    printf("%d Inserted",value);
}

void dequeue(){
    if(front==-1){
        printf("Queue underflow");
        return;
    }

    printf("Deleted %d from queue,"queue[front]);

    if(front==rear){
        front=-1;
        rear=-1;
    }
    else{
        front=(front+1)%MAX;
    }
}

void display(){
    int i;

    if(front==-1){
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");

    for(i=front;;i=(i+1)%MAX){
        printf("%d",queue[i]);

    if(i==rear)
    break;
    }

    printf("\n");
}*/

//linked list method:
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *front=NULL;
struct node *rear=NULL;

void enqueue(int value){
    struct node *newNode;
    newNode=(struct node*)malloc(sizeof(struct node));

    newNode->data=value;
    
    if(front==NULL){
        front=newNode;
        rear=newNode;
        rear->next=front;
    }
    else{
        rear->next=newNode;
        rear=newNode;
        rear->next=front;
    }
}

void display(){
    struct node *temp;

    if(front==NULL){
        printf("Queue is empty\n");
        return;
    }

    temp=front;

    printf("Queue: ");

    do{
        printf(" %d",temp->data);
        temp=temp->next;
    }
    while(temp!=front);
    printf("\n");
}   

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();

    return 0;
}