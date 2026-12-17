#include <stdio.h>
#include <string.h>

int main() 
{
    char str1[100],str2[100];

    printf("Enter a string: ");
    gets(str1);
    strupr(str1);
    printf("Uppercase string: %s\n\n\n", str1);
    printf("**************************************************\n");
    printf("enter a string");
    gets(str2);
    strlwr(str2);
	printf("lowercase string:%s",str2); 

    return 0;
}
