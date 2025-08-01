#include <stdio.h>
#include <math.h>
int main()
{
	int n,c,n1,n2;
	printf("enter a number:\n");
	scanf("%d",&n);
	int p=(int)pow(n,2);
	c=(int)log10(p)+1;
	if(c%2==0)
	c=c/2;
	else
	c=c/2+1;
	n1=p/(int)(pow(10,c));
	n2=p%(int)(pow(10,c));
	if(n==(n1+n2))
	printf("Kaprekar Number");
	else
	printf("Not a Kaprekar Number");
}
	
	

