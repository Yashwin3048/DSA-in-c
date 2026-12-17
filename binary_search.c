#include<stdio.h>
int main()
{
int a[100],low,high,mid,n,key,i;
	printf("enter number of elements:");
	scanf("%d",&n);
	printf("enter the elements in the list:\n");
	for(i=0;i<n;i++){
	scanf("%d",&a[i]);
    }
	printf("enter the search element:");
	scanf("%d",&key);
    low=0;
    high=n-1;
    while(low<=high){
    	mid=(low+high)/2;
    	if(a[mid]==key){
    		printf("element found at inder %d",mid);
    		return 0;
		}
		else if(a[mid]<key)
		low=mid+1;
		else
		high=mid-1;
		   
	}
	printf("element not found");
	return 0;
}
