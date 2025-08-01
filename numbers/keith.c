#include<stdio.h>
#include<math.h>
int main()
{
	int i,n,n1,c=0,sum=0;
	printf("enter a number:\n");
	scanf("%d",&n);
	n1=n;
	c=(int)log10(n)+1;
	int arr[c];
	n=n1;
	for(i=c-1;i>=0;i--)
	{
	arr[i]=n%10; 
	n=n/10;}
	n=n1;
while(sum<n)
{   sum=0;
	for(i=0;i<c;i++)
	sum=sum+arr[i];
	for(i=0;i<c-1;i++)
	arr[i]=arr[i+1];
	arr[c-1]=sum;
	}
if(sum==n1)
printf("Keith Number");
else
printf("Not a Keith Number");
}


	

