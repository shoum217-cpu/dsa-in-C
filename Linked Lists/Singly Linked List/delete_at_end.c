#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertEnd()
{
    struct Node *newNode, *temp;
    int item;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter the element: ");
    scanf("%d", &item);

    newNode->data = item;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void deleteEnd()
{
    struct Node *temp, *prev;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    // Case 2: Only one node
    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    // Case 3: More than one node
    temp = head;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;
    free(temp);
}

void display()
{
    struct Node *temp;

    temp = head;

    if (head == NULL)
    {
        printf("List is empty");
    }

    else
    {
        while (temp != NULL)
        {
            printf("%d->", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main()
{
    int n, i;

    printf("Enter the number of nodes you want in the linked list: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        insertEnd();
    }

    printf("Linked list before deletion: ");
    display();

    deleteEnd();

    printf("Linked list after deletion: ");
    display();

    return 0;
}