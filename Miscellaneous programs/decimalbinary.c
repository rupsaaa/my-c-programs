#include <stdio.h>
#include <math.h>
int bits(int n)
{ int bin,i=1;
	while(n!=0)
	{bin+=(n%2)*i;
	i*=10;
	n=n/2;
	}
int c=(int)log10(bin)+1;
return c;	
}
int main()
{ int n;
	printf("Enter a decimal number\n");
	scanf("%d",&n);
	
	if(n>=1 && n<=100)
	{
		int d=(1<<bits(n))-1;
printf("%d",n^d);
	}
	else
	printf("Wrong input");
}
