//peek is just used to display the front element of the queue

/*#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front=-1;
int rear=-1;

void enqueue(int value){
    if(rear==MAX-1){
        printf("Queue Overflow \n");
    }

    if(front==-1)
    front=0;

    rear++;
    queue[rear]=value;

    printf("\nInserted %d",value);
}

void peek(){
    if(front==-1)
    printf("Queue is empty\n");

    printf("\nThe front element is: %d",queue[front]);
}

void display(){
    if(front==-1)
    printf("Queue is empty\n");

    int i;

    printf("\nQueue elements: ");
    for(int i = front; i<=rear; i++){
        printf(" %d",queue[i]);
    }
}

int main(){
    enqueue(20);
    enqueue(40);
    enqueue(60);
    enqueue(80);

    display();

    peek();
} */

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next; //since this is again a linear ds we will use next which was not there in trees
};

struct node *front=NULL;
struct node *rear=NULL;

void enqueue(int value){
    struct node *newNode;
    newNode=(struct node*)malloc(sizeof(struct node));

    newNode->data=value;
    newNode->next=NULL;

    if(front==NULL){
        front=newNode;
        rear=newNode;
    }
    else{
        rear->next=newNode;
        rear=newNode;
    }
    printf("Inserted %d\n",value);
}

void display(){
    struct node *temp;

    if(front==NULL){
        printf("Queue is empty ");
        return;
    }

    temp=front;

    printf("Queue elements: ");

    while(temp!=NULL){
        printf(" %d",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

void peek(){
    if(front==NULL)
    printf("Queue is empty");

    printf("The front element is: %d",front->data);
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();

    peek();
    return 0;
}