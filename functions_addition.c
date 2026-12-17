//functions with arg and return
#include<stdio.h>
main()
{
	int c,a,b;
	printf("enter two numbers:");
	scanf("%d %d",&a,&b);
	c=sum(a,b);
	printf("sum of two numbers:%d",c);	
}
	int sum(a,b)
	{
	return(a+b);		
	}
	
	

