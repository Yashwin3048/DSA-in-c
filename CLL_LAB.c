
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Get a new node
struct node* getnode()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    return newnode;
}

// Create circular linked list
void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = getnode();

        if(head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            temp = head;

            while(temp->next != head)
                temp = temp->next;

            temp->next = newnode;
            newnode->next = head;
        }
    }
}

// Insert at beginning
void insert_begin()
{
    struct node *newnode, *temp;

    newnode = getnode();

    if(head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while(temp->next != head)
            temp = temp->next;

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }
}

// Delete at end
void delete_end()
{
    struct node *temp, *prev;

    if(head == NULL)
    {
        printf("List is empty\n");
    }
    else if(head->next == head)
    {
        free(head);
        head = NULL;
        printf("Node deleted\n");
    }
    else
    {
        temp = head;

        while(temp->next != head)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = head;
        free(temp);

        printf("Last node deleted\n");
    }
}

// Traverse
void traverse()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Circular Linked List: ");

    for(temp = head; temp->next != head; temp = temp->next)
    {
        printf("%d -> ", temp->data);
    }

    printf("%d -> ", temp->data);

    printf("(Back to Head)\n");
}
// Main function
int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Create");
        printf("\n2. Insert at Beginning");
        printf("\n3. Delete at End");
        printf("\n4. Traverse");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create();
                break;

            case 2:
                insert_begin();
                break;

            case 3:
                delete_end();
                break;

            case 4:
                traverse();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

