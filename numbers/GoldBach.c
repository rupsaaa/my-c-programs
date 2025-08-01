#include <stdio.h>
int isprime(int n)
{
	int i,c=0;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		c++;
	}
	if(c==2)
	return 1;
	else 
	return 0;
}
int main()
{
	int n;
	printf("Enter a number\n");
	scanf("%d",&n);
	int i,k=3,f=n-k;

	if(n%2==0 && n>4)
	{
		for(i=k;i<n/2;i++)
	{ 
	    if(isprime(k) && isprime(f))
		printf("(%d,%d)\n",k,f);
		k=k+2;f=n-k;
		}
	printf("%d is a GoldBach number\n",n);
		}
		else
		printf("%d is not a GoldBach number\n",n);
			}
		
