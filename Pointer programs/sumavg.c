//sum and average using pointers
#include <stdio.h>
int main()
{
	int a,b,sum=0;
	double avg=0.0;
	int *x,*y,*z;
	double *ptr;
	x=&a;
	y=&b;
	z=&sum;
	ptr=&avg;
	printf("Enter two numbers \n");
	scanf("%d%d",x,y);
	*z=*x+*y;
	printf("Sum of two numbers %d\n",*z);
	*ptr=*z/2.0;
		printf("Average of two numbers %f",*ptr);
}
