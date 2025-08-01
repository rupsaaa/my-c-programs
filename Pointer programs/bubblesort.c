//bubble sort using pointers
#include <stdio.h>
int main()
{
	int i,j,arr[10],*ptr,temp,*t;
	ptr=&arr[0];
	t=&temp;
	printf("enter the elements in the array \n");
	for(i=0;i<5;i++)
	scanf("%d",(ptr+i));
	printf("Array before sorting: \n");
	for(i=0;i<5;i++)
	printf("%d  ",*(ptr+i));
	for(i=0;i<5;i++)
	for(j=0;j<4-i;j++)
	if(*(ptr+j)>*(ptr+j+1))
	{
		*t=*(ptr+j);
		*(ptr+j)=*(ptr+j+1);
		*(ptr+j+1)=	*t;}
	printf("\nArray after sorting: \n");
	for(i=0;i<5;i++)
	printf("%d  ",*(ptr+i));
}
