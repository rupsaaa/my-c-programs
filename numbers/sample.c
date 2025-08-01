#include <stdio.h>
int main()
{
	int know,factor;
	for(know = 1,factor = 1;factor <10;++factor)
	{
		know = know*factor;
		printf("%d",know);
	}
	return 0;
	
}
