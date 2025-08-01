//Anagram words: flow and wolf (same length and characters different spellings)
#include <stdio.h>
#include <string.h>
int main()
{
	char s1[50],s2[50];
	printf("enter two words \n");
	scanf("%s%s",s1,s2);
	int l1=strlen(s1);
	int l2=strlen(s2);
	int i,j,f=0;
	if(l1==l2 && strcmpi(s1,s2)!=0)
	{
		for(i=0;i<l1;i++)
		{ f=0;
			for(j=0;j<l2;j++)
			{
				if(s1[i]==s2[j])
				f=1;
			}
			if(f==0)
			break;
		}
		if(f==0)
		printf("%s and %s are not anagram words",s1,s2);
		else
			printf("%s and %s are anagram words",s1,s2);
	}
	else
		printf("%s and %s are not anagram words",s1,s2);
	}
	
