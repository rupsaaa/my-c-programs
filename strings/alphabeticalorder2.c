//input-RAM,Output-AMR
#include<stdio.h>
#include<string.h>
int main()
{
	char ch[50],ch1[50],st[50];
	char ch2,ch3;
	int c=0,i=0;
	printf("Enter a string-");
	gets(ch);
	int l=strlen(ch);
	for(i=0;i<l;i++)
	{
		ch1[i]=tolower(ch[i]);
	}
	//ch1[l]='\0';
	for(ch2='a';ch2<='z';ch2++)
	{
		for(i=0;i<l;i++)
		{
			ch3=ch[i];
			if(ch3==ch2)
			st[c++]=ch3;
		}
		st[c]='\0';
	}
	puts(st);
}
