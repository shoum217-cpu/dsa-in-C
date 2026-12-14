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
        root=(struct node*)malloc(sizeof(struct node));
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
    if(root==NULL){
        return;
    }

    inorder(root->left);
    printf(" %d",root->data);
    inorder(root->right);

}

struct node *searchBST(struct node *root,int key){
    if(root==NULL)
    return NULL;

    if(root->data==key)
    return root;

    else if(key<root->data){
    return searchBST(root->left,key);
    }
    else
    return searchBST(root->right,key);
}

int main(){
   root = insert(root,50);
   root = insert(root,30);
   root = insert(root,70);
   root = insert(root,20);
   root = insert(root,40);
   root = insert(root,60);

   printf("BST before insertion: ");
   inorder(root);

   int value;

   printf("\nEnter the value to search in bst: ");
   scanf("%d",&value);
   searchBST(root,value);

   if(searchBST(root,value)!=NULL)
   printf("Element Found");

   else
   printf("Element Not Found");
   
   printf("\n");

   return 0;
}

