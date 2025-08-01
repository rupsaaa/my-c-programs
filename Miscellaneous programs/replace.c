//replace 0 with 1 without using string array or more than one loop
#include <stdio.h>
#include <math.h>
int main()
{
	int n,d,n1=0,d1;
	printf("Enter a number:\n");
	scanf("%d",&n);
	int c=0,f=n;
	while(n!=0)
	{
	d=n%10;
	if(d==0)
d1=1;
else
d1=d;
	n1=n1+d1*pow(10,c);
c++;
	n=n/10;
	}
	printf("%d",n1);
	if(n1==f)
	printf("\nNo zeros found");

	}
