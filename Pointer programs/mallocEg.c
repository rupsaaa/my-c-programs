//maximum number using malloc function
#include <stdio.h>
#include <stdlib.h>
int main()
{
	int i,n,j,max,*ptr;
	printf("enter the size of array\n");
	scanf("%d",&n);
	ptr=(int*)malloc(n*sizeof(int));
	if(ptr==NULL)
	{
		printf("insufficient memory \n");
		exit(0);
	}
	else
	{
	printf("enter the elements in the array\n");
	for(i=0;i<n;i++)
	scanf("%d",(ptr+i));
	max=*ptr;
	for(i=0;i<n;i++)
	{
		if(*(ptr+i)>max)
		max=*(ptr+i);
	}
	printf("Maximum number of the Array is %d",max);
}
free(ptr);
}

	

