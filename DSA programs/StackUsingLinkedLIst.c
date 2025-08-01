#include<stdio.h>
#include<stdlib.h>
struct stack 
{
	int data;
	struct stack *next;
};
struct stack *top=NULL;
struct stack *push(struct stack *top,int val)
{
	struct stack *ptr;
	ptr=(struct stack *)malloc(sizeof(struct stack));
	ptr->data=val;
	if(top==NULL)
	{
		ptr->next=NULL;
		top=ptr;
	}
	else
	{
		ptr->next=top;
		top=ptr;
	}
	return top;
}
struct stack *pop(struct stack *top)
{
	struct stack *ptr;
	ptr=top;
	if(top==NULL)
	printf("STACK UNDERFLOW\n");
	else
	{
		top=top->next;
		printf("The value being deleted is: %d\n",ptr->data);
		free(ptr);
	}
	return top;
}
int peek(struct stack *top)
{
	if(top==NULL)
	return -1;
	else
	return top->data;
}
struct stack *display(struct stack *top)
{
	struct stack *ptr;
	ptr=top;
	if(top==NULL)
	printf("STACK IS EMPTY\n");
	else
	{
		while(ptr!=NULL)
		{
			printf("%d,",ptr->data);
			ptr=ptr->next;
		}
		printf("\n");
	}
	return top;
}
int main()
{
	int val,option;
	printf("***************MAIN MENU****************\n");
	printf("Choice 1: PUSH\n");
	printf("Choice 2: POP\n");
	printf("Choice 3: PEEK\n");
	printf("Choice 4: DISPLAY\n");
	printf("Enter any other choice to exit.....\n");
	printf("*****************************************\n");
	do
	{
		printf("\nEnter your choice: ");
		scanf("%d",&option);
		switch(option)
		{
			case 1:
				printf("Enter the number to be pushed on stack: ");
				scanf("%d",&val);
				top=push(top,val);
				break;
			case 2:
				top=pop(top);
				break;
			case 3:
				val=peek(top);
				if(val!=-1)
				printf("The value at the top of stack is: %d\n",val);
				else
				printf("STACK IS EMPTY\n");
				break;
			case 4:
				top=display(top);
				break;
		}
	}while(option>=1&&option<=4);
}
