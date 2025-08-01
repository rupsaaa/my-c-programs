#include <stdio.h>
int main()
{
	int n,rev=0;
	printf("enter a number \n");
	scanf("%d",&n);
	int n1=n;
	while(n!=0)
	{
		rev=rev*10+(n%10);
		n=n/10;
	}
	if(n1==rev)
	printf("%d IS A PALINDROME NUMBER",n1);
	else
		printf("%d IS NOT A PALINDROME NUMBER",n1);
		return 0;
}
