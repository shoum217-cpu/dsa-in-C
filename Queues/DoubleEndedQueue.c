#include<stdio.h>
#define MAX 5

int dequeue[MAX];
int front=-1, rear=-1;

void insertFront(int value){
    if((front==0 && rear==MAX-1)||(front==rear+1)){
        printf("FULL");
        return;
    }

    if(front==-1){
        front = 0;
        rear = 0;
    }
    else{
        front=(front+MAX-1)%MAX;
    }

    dequeue[front]=value;
}

void insertRear(int value){
    if((front==0 && rear==MAX-1)||(front==rear+1)){
        printf("FULL");
        return;
    }

    if(front==-1){
        front = 0;
        rear = 0;
    }
    else{
        rear=(rear+1)%MAX;
    }

    dequeue[rear]=value;
}

void deleteFront(){
    if(front==-1){
        printf("Deque is empty/ underflow");
        return;
    }

    printf("Deleting from front.. %d",dequeue[front]);

    if(front==rear){
        front=-1;
        rear=-1;
    }
    else{
        front=(front+1)%MAX;
    }
}

void deleteRear(){
    if(front==-1){
        printf("Deque is empty/ underflow");
        return;
    }

    printf("\nDeleting from rear.. %d\n",dequeue[rear]);

    if(front==rear){
        front=-1;
        rear=-1;
    }
    else{
        rear=(rear-1+MAX)%MAX;
    }
} 

void display(){
    if(front==-1){
    printf("Empty");
    return;
    }
    int i=front;

   while (1) {
        printf("%d ", dequeue[i]);

        if (i == rear) {
            break;
        }

        i = (i + 1) % MAX;  // Wrap from index MAX-1 back to 0
    }

    printf("\n");
}


int main(){
    insertFront(2);
    insertFront(4);
    insertFront(6);
    insertRear(8);
    insertRear(10);

    display();

    deleteFront();
    deleteRear();

    display();

    return 0;
}