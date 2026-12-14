#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *root = NULL;

struct Node *createNode(int value)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode; // when returning a pointer only then we use struct Nodr *createNode
}

void inorder(struct Node *ptr)
{
    if (ptr != NULL)
    {
        inorder(ptr->left);
        printf("\t%d", ptr->data);
        inorder(ptr->right);
    }
}

int main()
{
    root = createNode(10);
    root->left = createNode(20);
    root->right = createNode(30);
    root->left->right = createNode(40);
    root->right->left = createNode(50);
    printf("Indorder traversal: ");
    inorder(root);
    printf("\n");

    return 0;
}