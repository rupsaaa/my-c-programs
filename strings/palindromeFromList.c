//print all the palindrome words from a list of words
#include <stdio.h>
#include <string.h>
int ispalindrome(char st[])
{
	char st2[50];
	 strcpy(st2,st);
	if(strcmpi(st,strrev(st2))==0)
	return 1;
	else
	return 0;
}
int main()
{
	char arr[5][10];
	int i;
	printf("Enter the words: \n");
	for(i=0;i<5;i++)
	{
	fflush(stdin);
	scanf("%s",arr[i]);
}
printf("The palindrome words from the list:\n");
	for(i=0;i<5;i++)
	{
		if(ispalindrome(arr[i])==1)
		printf("%s\n",arr[i]);
	}

}
