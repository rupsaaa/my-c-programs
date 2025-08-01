//Input:Ram Kumar Das Output:R.K.Das (assuming there are multiple spaces in between)

#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
	char str[30],st2[20];
	printf("Enter a name\n");
	gets(str);
	int len=strlen(str);
	int i=0,k=0,c=0;
	st2[c++]=str[0];
	
	for(i=1;i<len;i++)
	{
		if(str[i]==' ' && str[i+1]!=' ')
		{
			st2[c++]='.';
			st2[c++]=str[i+1];
			k=i+2;
		}
	}
	
for(;k<len;k++)
st2[c++]=str[k];
st2[c]='\0';
printf("%s",st2);
}
