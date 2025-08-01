#include <stdio.h>
int main()
{ int n,sum=0,n1;
int i,f=1;
	printf("Enter a number \n");
	scanf(" %d",&n);
	n1=n;
	while (n!=0)
	{ f=1;
		for(i=1;i<=n%10;i++)
		f=f*i;
		sum=sum+f;
		n=n/10;
		
	}
	if(sum==n1)
	printf("Krishnamurthy number");
	else
	printf("Not a Krishnamurthy number");
}
