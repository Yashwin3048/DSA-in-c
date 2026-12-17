#include<stdio.h>
int main()
{
	int n,sum,i;
	float average;
	printf("give a number n:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
	sum=sum+i;
    average=(float)sum/n;
    }
    printf("the sum of %d natural numbers = %d",n,sum);
    printf("\nthe average for the %d natural numbers=%f",n,average);
    
    return 0;
}
