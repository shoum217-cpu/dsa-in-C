#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int stack[MAX];
int top=-1;

void push(int value){
    if(top==MAX-1){
        printf("Stack Overflow");
        return;
    }

    top++;
    stack[top]=value;

    printf("Inserted %d\n",value);
}

void pop(){
    if(top==-1){
        printf("\nStack undeflow");
        return;
    }

    printf("\nDeleting.. %d\n",stack[top]);
    top--;
}

void peek(){
    if(top==-1){
        printf("\nStack is empty");
        return;
    }

    printf("\nThe top element of the stack is %d",stack[top]);
}

void display(){
    int i;

    if(top==-1){
        printf("\nStack is empty");
        return;
    }

    printf("Queue elements: ");
    for(i=top;i>=0;i--){
        printf(" %d",stack[i]);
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