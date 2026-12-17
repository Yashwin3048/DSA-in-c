#include <stdio.h>
long factorial(int n)
 {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main() 
{
    int num;
    printf("give a number n:");
    scanf("%d", &num);
    if (num < 0)
        printf("Factorial not defined for negative numbers\n");
    else
        printf("the factorial of the given number is %d\n", factorial(num));
    return 0;
}

