#include <stdio.h>

int main() 
{
    int marks;
    printf("Enter the marks of the student: ");
    scanf("%d", &marks);
    if (marks >= 85 && marks <= 100)
	 {
        printf("Grade: A+\n");
    }
    else if (marks >= 75 && marks < 85) 
	{
        printf("Grade: A\n");
    }
    else if (marks >= 60 && marks < 75)
	 {
        printf("Grade: B\n");
    }
    else if (marks >= 45 && marks < 60) 
	{
        printf("Grade: C\n");
    }
    else if (marks >= 35 && marks < 45) 
	{
        printf("Grade: D\n");
    }
    else if (marks<35)
	 {
        printf("Fail\n");
    }

    
    return 0;
}

