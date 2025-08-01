//Pass by reference where argument is a pointer
#include <stdio.h>
int main()
{
	int v=10;
	void change_val(int *);//type casting
	printf("%d\n",v);//prints original value i.e 10
	change_val(&v);//passing address or reference affects directly the source so the value changes
		printf("%d",v);//prints changed value i.e 15 
		return 0;
	}
	void change_val(int *x)
	{
		*x=*x+5;
		
	}
	

