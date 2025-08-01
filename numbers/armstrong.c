#include<stdio.h>
#include<math.h>
int main()
{
	int n,n1,m,c=0;
	printf("enter a number \n");
	scanf("%d",&n);
	n1=n;
	m=n;
	while(n!=0)
	{
	n=n/10;
	c++;	
	}
	int sum=0;
	while(n1!=0)
	{
		sum=sum+(int)pow(n1%10,c);
		n1/=10;
	}
	if(sum==m)
	printf("%d is a armstrong number",m);
	else
	printf("%d is not a armstrong number",m);
	}
