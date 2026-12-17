#include <stdio.h>
int main() 
{
    char choice;
    int a,b, result;
    

	
	printf("\nChoose the below operation:\n");
    printf("+. Addition\n");
    printf("-. Subtraction\n");
    printf("*. Multiplication\n");
    printf("/. Division\n");
    printf("choose any of the above operations (+,-,*,/): ");
    scanf("%c", &choice);
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
   switch (choice) 
	{
        case '+':
            result = a+b;
            printf("%d\n", result);
            break;

        case '-':
            result = a-b;
            printf("%d\n", result);
            break;

        case '*':
            result = a*b;
            printf("%d\n", result);
            break;

        case '/':
            if (b != 0)
                result = a/b;
            else
			 {
                printf("Error! Division by zero is not allowed.\n");
                return 0;
            }
            printf("Result = %d\n", result);
            break;

        default:
            printf("Invalid choice! Please select only the above operations.\n");
    }

    return 0;
}

