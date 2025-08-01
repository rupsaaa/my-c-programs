//return pointer
#include <stdio.h>
int *greater(int *,int *);
int main()
{
	int x=10,y=20,*max;
	max=greater(&x,&y);
	printf("Large value=%d",*max);
	return 0;
}
int *greater(int *a,int *b)//return type is pointer and parameters are also pointers
{
	if(*a>*b)
	return a;
	else
	return b;
}
