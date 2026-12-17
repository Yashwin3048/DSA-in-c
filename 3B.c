//Armstrong number.
 #include <stdio.h> 
 int main()
{
int n, armstrong = 0, r, num; 
printf("Enter an integer: "); 
scanf("%d", &n);
num = n; 
while (n != 0)
{
r = n % 10;
armstrong = armstrong + r*r*r; 
n /= 10;
}
if(num == armstrong)
printf("%d is Armstrong number.",num);
else
printf("%d is not Armstrong number.",num);
}
