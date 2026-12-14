#include<stdio.h>
#include<stdlib.h>
#define MAX 20

struct node{
    int vertex;
    struct node *next;
};

struct node *adj[MAX];

struct node *createNode(int v){
    struct node *newNode;
    newNode = (struct node*)malloc(sizeof(struct node));

    if(newNode==NULL){
        printf("Memory allocation failed. \n");
        exit(1);
    }

    newNode->vertex=v;
    newNode->next=NULL;
    return newNode;
}

void addEdge(int u, int v){
    struct node *newNode;
    struct node *temp;

    newNode=createNode(v);

    if(adj[u]==NULL){
        adj[u]=newNode;
    }
    else{
        temp=adj[u];

        while(temp->next!=NULL)
        temp=temp->next;

        temp->next=newNode;
    }
}