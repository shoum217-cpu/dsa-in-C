#include <stdio.h>
#include <stdlib.h> 

struct node{
    int data;
    struct node *right;
    struct node *left;
};

struct node *root=NULL;

struct node *insert(struct node *root, int value){
    if(root==NULL){
        root=(struct node *)malloc(sizeof(struct node));
        root->data=value;
        root->left=NULL;
        root->right=NULL;
    }

    if(value<root->data)
    root->left=insert(root->left,value);

    else if(value>root->data)
    root->right=insert(root->right,value);

    return root;
}

struct node *deleteLeaf(struct node *root, int value){ //can be same applied to normal trees also
    if(root==NULL)
    return NULL;

    if(value<root->data)
    root->left=deleteLeaf(root->left,value);

    else if(value>root->data)
    root->right=deleteLeaf(root->right,value);

    else{
        if(root->left == NULL && root->right == NULL){ //it means this is the lead node, we came down to the leaf node so now delete it!!
        free(root);
        return NULL;
        }

        printf("\nNode is not a leaf node. Cannot delete.\n");
    }
    return root;
}

void inorder(struct node *root){
    if(root==NULL)
    return;

    inorder(root->left);
    printf(" %d",root->data);
    inorder(root->right);
}

int main(){
    int value, key;
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("BST after insertion:\n");
    inorder(root);

    printf("\n\nEnter value to insert: ");
    scanf("%d", &value);

    root = insert(root, value);

    printf("BST after insertion:\n");
    inorder(root);

    printf("\n\nEnter leaf node value to delete: ");
    scanf("%d", &key);

    root = deleteLeaf(root, key);

    printf("BST after deletion:\n");
    inorder(root);

    printf("\n");
    return 0;
}
