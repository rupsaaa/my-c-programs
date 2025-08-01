//unique word:no repetition of characters
#include <stdio.h>
#include <string.h>
int main()
{
	char st[50];
	printf("enter a word \n");
	scanf("%s",st);
	strupr(st);//apple=APPLE
	int i=0,j,c=0,f=0,len=strlen(st);
	
		for(j=65;j<=90;j++)
		{ c=0;
		for(i=0;i<len;i++)
	{ 
	
		
			if(st[i]==(char)j)
			c++; 
		}
		if(c>1)
		{
			f=1;
			break;
		}
}
	if(f==1)
	
	printf("NOT UNIQUE WORD");
	else
printf("UNIQUE WORD");

}
	
	

