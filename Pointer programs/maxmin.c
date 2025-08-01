//max and min numbers from an array using pointers
#include <stdio.h>
int main()
{
	int arr[10],*ptr;
	ptr=&arr[0];
	int i;
	printf("Enter the elements in an array \n");
	for(i=0;i<5;i++)
	scanf("%d",(ptr+i));
	printf("The elements in an array \n");
	for(i=0;i<5;i++)
printf("%d  ",*(ptr+i));
printf("\n");
int max=arr[0],min=arr[0],*a,*b;
a=&max;
b=&min;
for(i=0;i<5;i++)
{

if(*a<*(ptr+i))
*a=*(ptr+i);
if(*b>*(ptr+i))
*b=*(ptr+i);
}
printf("The smallest number in the array is: %d\nThe largest number in the array is:%d",*b,*a);
}
