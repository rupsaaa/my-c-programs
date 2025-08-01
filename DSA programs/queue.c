#include<stdio.h>
#define MAX 5
int queue[MAX];
int front=-1,rear=-1;
void Insert()
{
	int num;
	printf("Enter the number to be inserted in the queue: ");
	scanf("%d",&num);
	if(rear==MAX-1)
	
	printf("OVERFLOW\n");
	else if(front==-1&&rear==-1)
	{
	front=rear=0;
	queue[rear]=num;}
	else
	{
	rear++;
	queue[rear]=num;}
}
int Delete()
{
	int val;
	if(front==-1||front>rear)
	{
		printf("UNDERFLOW\n");
		return -1;
	}
	else
	{
		val=queue[front];
		front++;
		if(front>rear)
		front=rear=-1;
		return val;
	}
}
int Peek()
{
	if(front==-1||front>rear)
	{
		printf("QUEUE IS EMPTY\n");
		return -1;
	}
	else
	return queue[front];
}
void Display()
{
	int i;
	if(front==-1||front>rear)
	printf("QUEUE IS EMPTY\n");
	else
	{
		for(i=front;i<=rear;i++)
		printf("%d,",queue[i]);
	}
	printf("\n");
}
int main()
{
	int option,val;
	printf("******MAIN MENU******\n");
	printf("Choice 1: INSERT AN ELEMENT\n");
	printf("Choice 2: DELETE AN ELEMENT\n");
	printf("Choice 3: PEEK\n");
	printf("Choice 4: DISPLAY THE QUEUE\n");
	printf("Choice 5: EXIT");
	printf("Enter any other option to exit...\n");
	printf("***************\n");
	do
	{
		printf("\nEnter your choice- ");
		scanf("%d",&option);
		switch(option)
		{
			case 1:
				Insert();
				break;
			case 2:
				val=Delete();
				if(val!=-1)
				printf("The number deleted is: %d\n",val);
				break;
			case 3:
				val=Peek();
				if(val!=-1)
				printf("The first value in queue is: %d\n",val);
				break;
			case 4:
				Display();
				break;	
		}
	}while(option>=1&&option<=4);
}
