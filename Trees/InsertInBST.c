#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root=NULL;

struct node *insert(struct node *root, int value){
    if(root==NULL){
        root = (struct node*)malloc(sizeof(struct node));
        root->data=value;
        root->left=NULL;
        root->right=NULL;
    
        return root;
    }

    if(value<root->data){
        root->left=insert(root->left,value);
    }
    else if(value>root->data){
        root->right=insert(root->right,value);
    }

    return root;
}

void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("\t%d",root->data);
        inorder(root->right);
    }
}

int main(){
    int value, key;

   root = insert(root,50);
   root = insert(root,30);
   root = insert(root,70);
   root = insert(root,20);
   root = insert(root,40);
   root = insert(root,60);

   printf("BST before insertion: ");
   inorder(root);

   printf("\nEnter the value to insert in bst: ");
   scanf("%d",&value);
    root=insert(root,value);

   printf("BST after insertion: ");
   inorder(root);
   printf("\n");

   return 0;
}
