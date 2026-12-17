#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int create(int num)
{
    int key;
    key = num % MAX;
    return key;
}

void display(int a[MAX]);

void hash(int a[MAX], int key, int num)
{
    int flag, i, count = 0;
    flag = 0;
    if (a[key] == -1)
        a[key] = num;
    else
    {
        i = 0;
        while (i < MAX)
        {
            if (a[i] != -1)
                count++;
            i++;
        }
        if (count == MAX)
        {
            printf("\nHash table is full");
            display(a);
            exit(1);
        }
        for (i = key + 1; i < MAX; i++)
            if (a[i] == -1)
            {
                a[i] = num;
                flag = 1;
                break;
            }
        for (i = 0; i < key && flag == 0; i++)
            if (a[i] == -1)
            {
                a[i] = num;
                flag = 1;
                break;
            }
    }
}

void display(int a[MAX])
{
    int i;
    printf("\nThe hash table is..........\n");
    for (i = 0; i < MAX; i++)
        printf("\n%d %d", i, a[i]);
}

int main()
{
    int a[MAX], num, key, i;
    char ch;
    printf("\nHash Table\n");
    for (i = 0; i < MAX; i++)
        a[i] = -1;
    do
    {
        printf("\nEnter the number: ");
        scanf("%d", &num);
        key = create(num);
        hash(a, key, num);
        printf("\nDo you want to continue (y/nt55): ");
        scanf(" %c", &ch);
    } while (ch == 'y' || ch == 'Y');
    display(a);
    return 0;
}
