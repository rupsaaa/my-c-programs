//function pointer
#include <stdio.h>
float cube(int);//function initialisation
float (*ptr)(int);//creating pointer 
int main()
{
	ptr=cube;
	printf("%f",ptr(2));
}
float cube(int a)
{
	return a*a*a;
}

