/* #include<stdio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front=-1;
int rear=-1;

void enqueue(int value){
    if(rear==MAX-1){
        printf("Queue overflow\n");
    }
    if(front==-1)
    front=0;

    rear++;
    queue[rear]=value;

    printf("Inserted %d\n",value);
}

void dequeue(){
    if(front==-1 || front>rear){
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleting front = %d...\n",queue[front]);

    front++;
    if(front>rear){
        front=-1;
        rear=-1;
    }

}

void display(){
    int i;

    if(front==-1){
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements:");

    for(i=front;i<=rear;i++){
        printf(" %d",queue[i]);
    }
    printf("\n");
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    printf("\nBefore deletion: \n");
    display();

    dequeue();

    printf("\nAfter Deletion: \n");
    display();

    return 0;
} */

//linked list method:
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

void deuque(){
    struct node *temp;

    if(front==NULL){
        printf("Queue Underflow ");
        return;
    }

    temp=front;

    printf("%d deleted from the queue...\n",front->data);

    front=front->next;

    if(front==NULL){
        rear==NULL;
    }

    free(temp);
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

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();

    deuque();

    display();

    return 0;
}