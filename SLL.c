#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

struct node *start = NULL;

void insert_beginning()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->link = start;
    start = newnode;

    printf("Node inserted at beginning.\n");
}

void delete_beginning()
{
    struct node *temp;

    if (start == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = start;
    start = start->link;
    free(temp);

    printf("Node deleted from beginning.\n");
}

void insert_position()
{
    struct node *newnode, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1)
    {
        printf("Invalid position.\n");
        return;
    }

    if (pos == 1)
    {
        insert_beginning();
        return;
    }

    temp = start;

    for (i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->link;
    }

    if (temp == NULL)
    {
        printf("Invalid position.\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->link = temp->link;
    temp->link = newnode;

    printf("Node inserted at position %d.\n", pos);
}

void display()
{
    struct node *temp;

    if (start == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("List is: ");

    for (temp = start; temp != NULL; temp = temp->link)
    {
        printf("%d --> ", temp->data);
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- SLL Operations ---\n");
        printf("1. Insertion at the beginning\n");
        printf("2. Deletion at the beginning\n");
        printf("3. Insertion at a given position\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert_beginning();
                break;

            case 2:
                delete_beginning();
                break;

            case 3:
                insert_position();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}

