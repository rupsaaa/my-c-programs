#include<stdio.h>

int main()
{
	
	int i=0,j=0,n,target,f=0,k=-1;
	 printf("enter the size of the array:");
    scanf("%d",&n);
    int arr[n],flag[n];
	printf("Enter the numbers into the array-\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
		flag[i]=0;
	}
	printf("Enter the target sum- ");
	scanf("%d",&target);
	
	for(i=0;i<n;i++)
	{
		if(flag[i]==0)
		{
			flag[i]=1;
			for(j=i+1;j<n;j++)
			{
				if(flag[j]==0 && arr[i]+arr[j]==target)
				{
					if(arr[j]!=k)
					{
						printf("pair(%d,%d)\n",arr[i],arr[j]);
						f=1;
						k=arr[j];
					}
					flag[j]=1;
				}
			}
		}
	}
	if(f==0)
	printf("No pairs found");
}
