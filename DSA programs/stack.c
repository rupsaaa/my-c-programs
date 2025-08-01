#include<stdio.h>
#define MAX 3
int st[MAX],top=-1;
void push(int st[],int val)
{
	if(top==MAX-1)
		printf("STACK OVERFLOW\n");
	else
	{
		top++;
		st[top]=val;
	}
}
int pop(int st[])
{
	int val;
	if(top==-1)
	{
		printf("STACK UNDERFLOW\n");
		return -1;
	}
	else
	{
		val=st[top];
		top--;
		return val;
	}
}
void display(int st[])
{
	int i;
	if(top==-1)
	printf("STACK IS EMPTY\n");
	else 
	{
		for(i=top;i>=0;i--)
		printf("%d,",st[i]);
		printf("\n");
	}
}
int peek(int st[])
{
	if(top==-1)
	{
		printf("STACK IS EMPTY\n");
		return -1;
	}
	else
	return (st[top]);
}
int main()
{
	int val,option;
	printf("******MAIN MENU******\n");
	printf("Choice 1: PUSH\n");
	printf("Choice 2: POP\n");
	printf("Choice 3: PEEK\n");
	printf("Choice 4: DISPLAY\n");
	printf("Enter any other option to exit...\n");
	printf("***************\n");
	do
	{
		printf("\nEnter your choice- ");
		scanf("%d",&option);
		switch(option)
		{
			case 1:
				printf("Enter the number to be pushed on stack: ");
				scanf("%d",&val);
				push(st,val);
				break;
			case 2:
				val=pop(st);
				if(val!=-1)
				printf("The value deleted from stack is: %d\n",val);
				break;
			case 3:
				val=peek(st);
				if(val!=-1)
				printf("The value stored at top of stack is: %d\n",val);
				break;
			case 4:
				display(st);
				break;
		}		
	}while(option>=1&&option<=4);
}
