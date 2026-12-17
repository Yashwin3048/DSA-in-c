#include<stdio.h>
#include<stdlib.h>

void enqueue();
void dequeue();
void display();

int front = -1, rear = -1, maxsize,i;
int queue[100];

int main()
{
    int choice = 0;
    printf("\n Enter the size of QUEUE : ");
    scanf("%d", &maxsize);
    printf("\n QUEUE OPERATIONS USING ARRAY");
    printf("\n1.insert an element\n    2.Delete an element\n    3.Display the queue\n     4.Exit");

    while (choice != 4)
    {
        printf("\nEnter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("\nExiting...\n");
                break;
            default:
                printf("\nInvalid choice! Please enter again.\n");
        }
    }
    return 0;
}

void enqueue()
{
    int value;
    if (rear == maxsize - 1)
    {
        printf("\nQueue Overflow\n");
    }
    else
    {
        printf("\nEnter the element to insert : ");
        scanf("%d", &value);
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = value;
        printf("\n%d inserted into the queue\n", value);
    }
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("\nQueue Underflow\n");
        front = -1;
        rear = -1;
    }
    else
    {
        printf("\n%d deleted from the queue\n", queue[front]);
        front++;
        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
}

void display()
{
    if (front == -1 || front > rear)
    {
        printf("\nQueue is empty\n");
    }
    else
    {
        printf("\nQueue elements are : ");
        for (i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}
