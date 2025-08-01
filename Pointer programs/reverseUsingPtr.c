#include <string.h>
#include <stdio.h>
#include <conio.h>
void main()
{
	char* reverse(char * );
	char *str,*str2;
	
		printf("Enter a word: ");
	gets(str);
	str2=reverse(str);
	printf("REVERSE STRING= %s",str2);
	getch();
}
char * reverse(char *str)
{
	int l,i,k=0;
	printf("%s",str);
	char *str1;
	l=strlen(str);
	for(i=l-1;i>=0;i--)
	str1[k++]=str[i];
	return str1;
}
	
	

