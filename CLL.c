#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct cslinklist
{
    int data;
    struct cslinklist *next;
};
typedef struct cslinklist node;

node *start = NULL;
int nodecount = 0;

void cl(int n);
void tr();
void ib();
void ie();
void im();
void db();
void dl();
void dm();

node* gn()
{
    node *newnode;
    newnode = (node*)malloc(sizeof(node));
    printf("\nEnter data: ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    return newnode;
}

int mn()
{
    int ch;
    printf("\n1.Create a list");
    printf("\n2.Insert at beginning");
    printf("\n3.Insert at end");
    printf("\n4.Insert at middle");
    printf("\n5.Delete from beginning");
    printf("\n6.Delete from last");
    printf("\n7.Delete from middle");
    printf("\n8.Traverse");
    printf("\n9.Count nodes");
    printf("\n10.Exit");
    printf("\nEnter choice: ");
    scanf("%d",&ch);
    return ch;
}

void cl(int n)
{
    int i;
    node *newnode,*temp;
    for(i=0;i<n;i++)
    {
        newnode=gn();
        if(start==NULL)
            start=newnode;
        else
        {
            temp=start;
            while(temp->next!=NULL)
                temp=temp->next;
            temp->next=newnode;
        }
    }
    newnode->next=start;
    nodecount=n;
}

void tr()
{
    node *temp=start;
    if(start==NULL)
        printf("\nEmpty List");
    else
    {
        do
        {
            printf("\t%d",temp->data);
            temp=temp->next;
        }while(temp!=start);
    }
}

void ib()
{
    node *newnode,*last;
    newnode=gn();
    if(start==NULL)
    {
        start=newnode;
        newnode->next=start;
    }
    else
    {
        last=start;
        while(last->next!=start)
            last=last->next;
        newnode->next=start;
        start=newnode;
        last->next=start;
    }
    nodecount++;
    printf("\nNode inserted");
}

void ie()
{
    node *newnode,*temp;
    newnode=gn();
    if(start==NULL)
    {
        start=newnode;
        newnode->next=start;
    }
    else
    {
        temp=start;
        while(temp->next!=start)
            temp=temp->next;
        temp->next=newnode;
        newnode->next=start;
    }
    nodecount++;
    printf("\nNode inserted");
}

void im()
{
    node *newnode,*temp,*prev;
    int i,pos;
    printf("\nEnter position: ");
    scanf("%d",&pos);
    if(pos>1 && pos<nodecount)
    {
        newnode=gn();
        temp=start;
        prev=start;
        for(i=1;i<pos;i++)
        {
            prev=temp;
            temp=temp->next;
        }
        prev->next=newnode;
        newnode->next=temp;
        nodecount++;
        printf("\nNode inserted");
    }
    else
        printf("\nInvalid middle position");
}

void db()
{
    node *temp,*last;
    if(start==NULL)
        printf("\nNo nodes exist");
    else
    {
        temp=start;
        if(start->next==start)
            start=NULL;
        else
        {
            last=start;
            while(last->next!=start)
                last=last->next;
            start=start->next;
            last->next=start;
        }
        free(temp);
        nodecount--;
        printf("\nNode deleted");
    }
}

void dl()
{
    node *temp,*prev;
    if(start==NULL)
        printf("\nNo nodes exist");
    else
    {
        temp=start;
        if(start->next==start)
            start=NULL;
        else
        {
            prev=start;
            while(temp->next!=start)
            {
                prev=temp;
                temp=temp->next;
            }
            prev->next=start;
        }
        free(temp);
        nodecount--;
        printf("\nNode deleted");
    }
}

void dm()
{
    int i,pos;
    node *temp,*prev;
    if(start==NULL)
        printf("\nNo nodes exist");
    else
    {
        printf("\nEnter position: ");
        scanf("%d",&pos);
        if(pos>1 && pos<nodecount)
        {
            temp=start;
            prev=start;
            for(i=1;i<pos;i++)
            {
                prev=temp;
                temp=temp->next;
            }
            prev->next=temp->next;
            free(temp);
            nodecount--;
            printf("\nNode deleted");
        }
        else
            printf("\nInvalid middle position");
    }
}

int main()
{
    int ch,n;
    while(1)
    {
        ch=mn();
        switch(ch)
        {
            case 1:
                if(start==NULL)
                {
                    printf("\nEnter number of nodes: ");
                    scanf("%d",&n);
                    if(n>0)
                    {
                        cl(n);
                        printf("\nList created");
                    }
                }
                else
                    printf("\nList already created");
                break;

            case 2: ib(); break;
            case 3: ie(); break;
            case 4: im(); break;
            case 5: db(); break;
            case 6: dl(); break;
            case 7: dm(); break;
            case 8: tr(); break;
            case 9: printf("\nNo of nodes: %d",nodecount); break;
            case 10: exit(0);
            default: printf("\nInvalid choice");
        }
        getch();
    }
}
