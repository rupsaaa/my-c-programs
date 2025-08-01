//command line argument
#include <stdio.h>
#include <stdlib.h>
int main(int argc,char *argv[]) //character pointer array which stores characters as input:argv 
                                //& argc is the number of argument 
{
	if(argc!=3)//check the correct number of arguments (here, it is 3 because one is default argument
	{
		printf("Usage: %s <number1> <number2>\n",argv[0]);
		return 1;
	}
	double num1=atof(argv[1]);//atof: a to float 
	double num2=atof(argv[2]);
	double result=num1+num2;
	printf("Result:%lf\n",result);
	return 0;
}
	
