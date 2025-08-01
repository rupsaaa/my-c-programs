#include <stdio.h>
#include <string.h>
//char compareLen(char *s1,*s2)
int main()
{
	char st1[50],st2[50];
	printf("enter a word:\n");
	scanf("%s",&st1);
	int l1=strlen(st1);

	int i,j,c=0,k=0;
	int flag[l1];
		for(i=0;i<l1;i++)
		flag[i]=0;
	for(i=0;i<l1;i++)
	{ 
		if(flag[i]==0)
	{ st2[k++]=st1[i];
		c=1;
			for(j=i+1;j<l1;j++)
		{
			if(st1[i]==st1[j])
				{
				c++;
				
				flag[j]=1;
			}
		}
		st2[k++]=c+'0';
	}
}
printf("\nOutput String: %s\n",st2);
printf("Smaller string:");
		 if(l1>strlen(st2))
		 printf("%s",st2);
		 else
		 printf("%s",st1);
		 

	
}
	
