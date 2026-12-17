#include <stdio.h>

int main()
{
    int a[100], n = 0, choice, pos, value, i;

    while (1)
    {
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter position: ");
                scanf("%d", &pos);

                printf("Enter value: ");
                scanf("%d", &value);

                for (i = n; i >= pos; i--)
                {
                    a[i] = a[i - 1];
                }

                a[pos - 1] = value;
                n++;

                printf("Elements inserted");
                break;

            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);

                for (i = pos - 1; i < n - 1; i++)
                {
                    a[i] = a[i + 1];
                }

                n--;

                printf("Elements deleted");
                break;

            case 3:
                printf("Array elements:\n");

                for (i = 0; i < n; i++)
                {
                    printf("%d ", a[i]);
                }

                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}
