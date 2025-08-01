#include <stdio.h>
#include <conio.h>
void main()
{
	char ch;

	FILE *fp1,*fp2,*fp3;
//	fp1=fopen("Test.txt","w");
//	fprintf(fp1,"CONTENTS");
	fp1=fopen("Test.txt","r");
	if(fp1==NULL)
	{
	puts("Cannot open the file");
	exit(0);}
	fp2=fopen("Sample.txt","w");
		if(fp2==NULL)
	{
	puts("Cannot open the file");
	fclose(fp1);
	exit(0);}
	while((ch=getc(fp1))!=EOF)
	putc(ch,fp2);
    printf("CONTENTS COPIED SUCCESSFULLY");
	fclose(fp1);
	fclose(fp2);
	
}
