#include <stdio.h>
int main() 
{
    int num, temp,reversed = 0, remainder;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp=num;
    while (num != 0) 
	{
        remainder = num % 10;             
        reversed = reversed * 10 + remainder; 
        num = num / 10;                   
    }
 if(reversed==temp)
    printf("given number is a palindrome");
 else
    printf("given number is not a palindrome");
    return 0;
}

