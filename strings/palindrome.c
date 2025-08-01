#include <stdio.h>
#include <string.h>
int main()
{
	char st[50],st2[50];
	printf("Enter a string \n");
	scanf("%s",st);
    strcpy(st2,st);
	if(strcmpi(st,strrev(st2))==0)
	printf("Palindrome");
	else
	printf("not Palindrome");
}
