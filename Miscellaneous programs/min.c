//minimum of two numbers without using if,ternary,loop,math function,string,array
#include <stdio.h>
int main()
{ int a,b,c;
	printf("Enter two numbers:\n");
	scanf("%d%d",&a,&b);
	c=(a<b)*a+ (b<a)*b;
	printf("minimum number: %d",c);
}
