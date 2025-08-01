#include<stdio.h>
#include<stdlib.h>
struct queue 
{
	int data;
	struct queue *next;
};
struct queue *front=NULL;
struct queue *rear=NULL;
void Insert(int val)
{ 
	struct queue *ptr;
	ptr=(struct queue *)malloc(sizeof(struct queue));
	ptr->data=val;
	if(front==NULL && rear==NULL)
	{
	ptr->next=NULL;
	front=ptr;
	rear=ptr;
	}
	else
	{
	    ptr->next=NULL;
		rear->next=ptr;
		rear=ptr;
	}
}
void Delete()
{
	struct queue *ptr;
	if(front==NULL)
	printf("QUEUE UNDERFLOW\n");
	else
	{ptr=front;
	if(front==rear)
	{rear=NULL;
		front=NULL;
	} else
		front=front->next;
		printf("The value being deleted is: %d\n",ptr->data);
		free(ptr);
	}
	
}
int peek()
{ struct queue *ptr;
ptr=front;
	if(front==NULL)
	{
	return -1;}
	else
	return front->data;
}
void display()
{
struct queue *ptr;
	ptr=front;
	if(front==NULL)
	printf("QUEUE IS EMPTY\n");
	else
	{
		while(ptr!=rear)
		{
			printf("%d,",ptr->data);
			ptr=ptr->next;
		}
		printf("%d,",ptr->data);
		printf("\n");
	}
	
}

int main()
{ //struct queue *head=NULL;
	int val,option;
	printf("***************MAIN MENU****************\n");
	printf("Choice 1: INSERT\n");
	printf("Choice 2: DELETE\n");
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
				printf("Enter the number to be inserted: ");
				scanf("%d",&val);
				Insert(val);
				break;
			case 2:
			Delete();
				break;
			case 3:
				val=peek();
				if(val!=-1)
				printf("The value at the front of queue is: %d\n",val);
				else
				printf("QUEUE IS EMPTY\n");
				break;
			case 4:
				display();
				break;
		}
	}while(option>=1&&option<=4);
}
	
