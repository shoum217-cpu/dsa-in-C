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

void deleteStart()
{
    struct Node *temp;
    char choice;

    if (head == NULL)
    {
        printf("List is empty");
    }

    else
    {
        printf("Do you want to delete the first element of the linked list?: ");
        scanf(" %c", &choice);

        if (choice == 'Y' || choice == 'y')
        {
            temp = head;
            head = head->next;
            free(temp);
        }
        else
        {
            return;
        }
    }
}

void display()
{
    struct Node *temp;

    temp = head;

    if (head == NULL)
    {
        printf("\nList is empty\n");
    }
    else
    {
        printf("\nLinked List elements:\n");

        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    insertEnd();
    insertEnd();
    insertEnd();
    insertEnd();

    display();

    deleteStart();

    display();

    return 0;
}