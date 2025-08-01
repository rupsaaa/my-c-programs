//pointer with 2D array: Not Using User-Input
#include <stdio.h>
int main()
{
	int i,j;
	int arr[3][4];
	int (*p)[3]; 
	p=arr;printf("Enter the numbers:\n");
		for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++)
		scanf("%d   ",(*(p+i)+j));
	
	}
	printf("The 2D array:\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++)
		printf("%d   ",*(*(p+i)+j));
		printf("\n");
	}
}
