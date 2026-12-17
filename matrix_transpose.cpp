#include<stdio.h>
int main()
{
int a[10][10],transpose[10][10],r,c,i,j;
printf("enter the number of rows and columns");
scanf("%d%d",&r,&c);
printf("enter the elements in the matrix");
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
{
scanf("%d",&a[i][j]);
}
}
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
transpose[j][i]=a[i][j];
}

printf("the transpose matrix is\n");
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
{
printf("%3d",transpose[j][i]);
}
printf("\n");
}
return 0;
}
