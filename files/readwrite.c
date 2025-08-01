//READING AND WRITING A FILE
#include <stdio.h>
int main()
{
	FILE *outfile, *infile;
	int b=5,f;
	float a=13.72,c=6.68,e,g;
	outfile=fopen("testData","w");
	fprintf(outfile,"%f %d %f",a,b,c);
	fclose(outfile);
	infile=fopen("testData","r");
	fscanf(infile,"%f %d %f",&e,&f,&g);
	printf("a=%f, b=%d, c=%f \n",a,b,c);
	printf("e=%f, f=%d, g=%f",e,f,g);
	
	
}

