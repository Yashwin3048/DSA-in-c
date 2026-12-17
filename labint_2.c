
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *start = NULL;

struct node *getnode()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->prev = NULL;
    newnode->next = NULL;

    return newnode;
}

void create()
{
    struct node *newnode, *temp;

    newnode = getnode();

    if(start == NULL)
    {
        start = newnode;
    }
    else
    {
        temp = start;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->prev = temp;
    }
}

void insert_begin()
{
    struct node *newnode;

    newnode = getnode();

    if(start == NULL)
    {
        start = newnode;
    }
    else
    {
        newnode->next = start;
        start->prev = newnode;
        start = newnode;
    }
}

void delete_begin()
{
    struct node *temp;

    if(start == NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        temp = start;
        start = start->next;

        if(start != NULL)
        {
            start->prev = NULL;
        }

        free(temp);

        printf("Node deleted successfully\n");
    }
}

void display()
{
    struct node *temp;

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = start;

    printf("Doubly Linked List: ");

    while(temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice, n, i;

    while(1)
    {
        printf("\n1.Create List");
        printf("\n2.Insert at Beginning");
        printf("\n3.Delete at Beginning");
        printf("\n4.Display");
        printf("\n5.Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++)
                {
                    create();
                }
                break;

            case 2:
                insert_begin();
                break;

            case 3:
                delete_begin();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

