#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int isBalanced(char exp[])
{
    int i;
    char ch;

    for (i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[')
        {
            push(exp[i]);
        }
        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']')
        {
            if (top == -1)
                return 0;

            ch = pop();

            if ((exp[i] == ')' && ch != '(') ||
                (exp[i] == '}' && ch != '{') ||
                (exp[i] == ']' && ch != '['))
            {
                return 0;
            }
        }
    }

    return (top == -1);
}

int main()
{
    char exp[MAX];

    printf("Enter an expression: ");
    scanf("%s",exp);

    top = -1;

    if (isBalanced(exp))
        printf("Balanced Parentheses\n");
    else
        printf("Not Balanced Parentheses\n");

    return 0;
}

