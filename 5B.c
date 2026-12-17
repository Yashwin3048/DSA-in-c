#include <stdio.h>

int main()
 {
    int a, b;

   
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("\n--- Logical Operators ---\n");
    printf("a && b = %d\n", a && b); 
    printf("a || b = %d\n", a || b);  
    printf("!a = %d\n", !a);          
    printf("!b = %d\n", !b);          
    printf("\n--- Bitwise Operators ---\n");
    printf("a & b = %d\n", a & b);    
    printf("a | b = %d\n", a | b);    
    printf("a ^ b = %d\n", a ^ b);   
    printf("a << 1 = %d\n", a << 1);  
    printf("b >> 1 = %d\n", b >> 1);  

    return 0;
}

