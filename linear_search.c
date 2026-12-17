#include<stdio.h>
int main()
{
	int a[100],n,key,i;
	printf("enter number of elements:");
	scanf("%d",&n);
	printf("enter the elements in the list:\n");
	for(i=0;i<n;i++){
	scan("%d",&a[i]);
    }
	printf("enter the search element:");
	scanf("%d",&key);
	for(i=0;i<n;i++){
		if(a[i]==key){
			printf("element found at index %d",i);
			return 0;
		}
	}
	printf("the search element not found");
	return 0;
}
