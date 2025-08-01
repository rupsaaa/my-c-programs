//WAP to check a palindrome string without using rev function 
#include<stdio.h>
#include<string.h>
int main()
{
	char st[50],st2[50];
	printf("Enter a string \n");//madam
	scanf("%s",st);
	int l=strlen(st);//5
	int i=0,c=0;
	for(i=l-1;i>=0;i--)//i=4 to 0
	{
		st2[l-i-1]=st[i];//st2[0]=st[4], st2[1]=st[3]....
	}
	
	for(i=0;i<l;i++)
	{
		if(st[i]!=st2[i])
		c++;
	}
	if(c==0)
	printf("Palindrome");
	else
	printf("Not Palindrome");
}
