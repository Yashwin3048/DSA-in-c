#include<stdio.h>
int factfun(int);   
int main()
{
int n,ans;
printf("give a number n:");
scanf("%d",&n);
ans=factfun(n);   
printf("the factorial of the given num is %d",ans);
}

int factfun(int n) 
{
	int i,fact=1;
	for(i=1;i<=n;i++)
	 fact=fact*i;
	return(fact);
}
