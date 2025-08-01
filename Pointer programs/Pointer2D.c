//pointer with 2D array 
#include <stdio.h>
int main()
{
	int i,j;
	int arr[3][4]={{2,4,5,6},{57,34,9,8},{11,77,23,88}};
	int (*p)[3]; 
	p=arr;
	for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++)
		printf("%d   ",*(*(p+i)+j));
		printf("\n");
	}
			
}
