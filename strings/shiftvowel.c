#include <stdio.h>
#include <string.h>


int main()
{
	char st[50],st2[50],st3[50];
	printf("Enter a string \n");
	gets(st);//hello
		
    int i,a=0,l=strlen(st);
int b=0;
    for( i=0;i<l;i++)//i=0,1,2,3,4
    {
    	if(st[i]=='a'||st[i]=='A'||st[i]=='E'||st[i]=='e'||st[i]=='i'||st[i]=='I'||st[i]=='o'||st[i]=='O'||st[i]=='u'||st[i]=='U')
    	{
    		st2[b++]=st[i]; //st2[0]=e st2[1]=o
	
		}
		else
		{st3[a++]=st[i]; //st3[0]=h,st3[1]=l,st3[2]=l st3="hll"
    }
  
}
st2[b]='\0';//st2[2]=null
st3[a]='\0';//st3[3]=null

    printf("String after shifting vowel to the end: %s",strcat(st3,st2));
    
}
