#include<stdio.h>
#include <string.h>
#include<stdlib.h>
int main()
{
	int l,i;
	char *p;
	printf("Enter a word: ");
	gets(p);
	//scanf("%s",p);
	printf("%s",*p);
	l=strlen(p);
	printf("%d",l);
	for(i=0;i<l/2;i++)
	{
		if(*(p+i)!=*(p+(l-i-1)))
		{
			printf("Not Palindrome!\n");
			exit(1);
		}
	}
	printf("Palindrome\n");
	return 0;
}

