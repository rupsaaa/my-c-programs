//input: Ram Kumar Das output:R.K.Das (assuming no space in between)

#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
	char str[50],st2[50];
	printf("Enter a name\n");
	gets(str);
	int len=strlen(str);
	int i=0,a=0;
	printf("%c.",str[0]);
	for(i=0;i<len;i++)
{
if(str[i]==' ')
a=i;}
for(i=0; i<a; i++) 
{
if(str[i]==' ')
printf("%c.", str[i+1]);

}

for(i=a+1;i<len;i++)
printf("%c",str[i]);

}
