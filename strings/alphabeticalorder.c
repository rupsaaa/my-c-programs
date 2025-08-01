#include <stdio.h>
#include <string.h>
int main()
{
	int SIZE;
	printf("enter the number of names \n");
	scanf("%d",&SIZE);
	char names[SIZE][30],temp[30];
	int i,j;
	printf("Enter the names \n");
	for(i=0;i<SIZE;i++)
	{
	fflush(stdin);
	gets(names[i]);
    }  
	for(i=0;i<SIZE;i++)
	for(j=0;j<SIZE-i-1;j++)
	if(strcmp(names[j],names[j+1])>0)
	{
		strcpy(temp,names[j]);
		strcpy(names[j],names[j+1]);
		strcpy(names[j+1],temp);
	}
	printf("NAMES IN ALPHABETICAL ORDER \n");
	for(i=0;i<SIZE;i++)
	puts(names[i]);
}
