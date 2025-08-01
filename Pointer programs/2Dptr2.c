//pointer with 2D array 
#include <stdio.h>
int main()
{
int i,j;
		int arr[3][4]={{2,4,5,6},{57,34,9,8},{11,77,23,88}};
	int *p; 
	p=&arr[0][0];
	for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++)
		{
		printf("%d   ",*p);
		p++;}
		printf("\n");
	}
	int arr2[3][3];
	int *ptr;
	ptr=arr2;
	printf("\n\nusing user input:\nEnter the elements:\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		scanf("%d",ptr+(i*3)+j);
	
	}
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
		printf("%d   ",*ptr);
		ptr++;}
		printf("\n");
	}
			
}
