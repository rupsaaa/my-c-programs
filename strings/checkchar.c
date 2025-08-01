
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
	char st[50],st2[50];
	printf("Enter a string \n");
	gets(st);
    int i,v=0,c=0,d=0,sc=0,sp=0;
    for( i=0;i<strlen(st);i++)
    {
    	if(st[i]=='a'||st[i]=='A'||st[i]=='E'||st[i]=='e'||st[i]=='i'||st[i]=='I'||st[i]=='o'||st[i]=='O'||st[i]=='u'||st[i]=='U')
    	v++;
    	else if(isdigit(st[i]))
    	d++;
    	else if(ispunct(st[i]))
    	sc++;
    	else if(isspace(st[i]))
    	sp++;
    	else
    	c++;
	}
	printf("number of digit is %d \nnumber special characters is %d \nnumber of vowels is %d \nnumber of consonants is %d \nnumber of space is %d",d,sc,v,c,sp);
}

