#include<stdio.h> 
int main()
{
int num1, num2; 
printf("Input the value of num1 and num2:"); 
scanf("%d %d", &num1,&num2); 
if (num1 !=num2) 
{ 
     printf("num1 is not equal to num2"); 
     if (num1 >num2)  
         printf("num1 is greater than num2");       
     else  
         printf("num2 is greater than num1");      
} 
else 
printf("num1 is equal to num2");

return 0;

}
