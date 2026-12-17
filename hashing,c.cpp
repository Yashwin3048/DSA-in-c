
#include <stdio.h>
#include <stdlib.h>

#define size 5
#include <stdio.h>
#include <stdlib.h>

#define size 10

struct node
{
    int data;
    struct node *next;
};

struct node *chain[size];

void init()
{
    int i;

    for (i = 0; i < size; i++)
        chain[i] = NULL;
}

void insert(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    int key = value % size;

    if (chain[key] == NULL)
        chain[key] = newnode;

    else
    {
        struct node *temp = chain[key];

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }
}

void display()
{
    int i;

    for (i = 0; i < size; i++)
    {
        struct node *temp = chain[i];

        printf("chain[%d]-->", i);

        while (temp != NULL)
        {
            printf("%d -->", temp->data);
            temp = temp->next;
        }

        printf("null\n");
    }
}

int main()
{
    int num, i;

    init();

    for (i = 0; i < size; i++)
    {
        printf("\nEnter the number: ");
        scanf("%d", &num);
        insert(num);
    }

    printf("\n");
    display();

    return 0;
}


struct node
{
    int data;
    struct node *next;
};

struct node *chain[size];

void init()
{
    int i;

    for (i = 0; i < size; i++)
        chain[i] = NULL;
}

void insert(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    int key = value % size;

    if (chain[key] == NULL)
        chain[key] = newnode;

    else
    {
        struct node *temp = chain[key];

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }
}

void display()
{
    int i;

    for (i = 0; i < size; i++)
    {
        struct node *temp = chain[i];

        printf("chain[%d]-->", i);

        while (temp != NULL)
        {
            printf("%d -->", temp->data);
            temp = temp->next;
        }

        printf("null\n");
    }
}

int main()
{
    int num, i;

    init();

    for (i = 0; i < size; i++)
    {
        printf("\nEnter the number: ");
        scanf("%d", &num);
        insert(num);
    }

    printf("\n");
    display();

    return 0;
}
