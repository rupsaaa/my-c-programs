#include <stdio.h>
#include <string.h>
#include<stdlib.h>
int main()
{
	char st1[50],st2[50];
	int i,j;
	printf("enter a string \n");
	gets(st1);
	printf("enter a substring \n");
	gets(st2);
	int l1=strlen(st1);
	int l2=strlen(st2);
	for( i=0;i<=l1-l2;i++)
	{
		for( j=0;j<l2;j++)
		{
			if(st1[i+j]!=st2[j])
			break;
		}
			if(j==l2)
			{
			printf("yes it is a substring");
			exit(0);
	        }
			
		}
		printf("substring not found");
		return 0;
		}
