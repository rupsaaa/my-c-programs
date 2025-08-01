#include <stdio.h>
#include <conio.h>
#define MAX 5
int queue[MAX];
int front=-1,rear=-1;
void insert(int val)
{
	if(front==0 && rear==MAX-1)
	printf("\n OVERFLOW");
	
	else if(front==-1 && rear==-1)
	{
		front=rear=0;
		queue[rear]=val;
	}
	else if(rear==MAX-1 && front!=0)
	{
		rear=0;
		queue[rear]=val;
	}
	else
	{
		
		if(rear==front-1)
		printf("\nOVERFLOW");
		else
		{
		rear++;
		queue[rear]=val;
	    }
	}
}
int Delete()
{
	int val;
	if(front==-1 && rear==-1)
	{
		printf("\nUnderflow");
		return -1;
	}
	val=queue[front];
	if(front==rear)
	front=rear=-1;
	else
	{
		if(front==MAX-1)
		front=0;
		else
		front++;
	}
	return val;
}
int peek()
{
	if(front==-1 && rear==-1)
	{
		printf("\nQueue is Empty");
		return -1;
	}
	else
	return queue[front];
}
void display()
{
	int i;
	if(front==-1 && rear==-1)
	printf("\nQueue is Empty");
	else
	{
		if(front<=rear)
		{
			for(i=front;i<=rear;i++)
			printf("\t%d",queue[i]);
		}
		else
		{
			for(i=front;i<MAX;i++)
			printf("\t%d",queue[i]);
			for(i=0;i<=rear;i++)
			printf("\t%d",queue[i]);
					
		}
	}
	
}
int main()
{
	int opt,val,v;
	printf("\n*****MAIN MENU*****");
		printf("\n1. Insert \n2. Delete \n3. Peek \n4. Display \n5.Quit");
	do
	{
		
		printf("\nEnter the option:");
		scanf("%d",&opt);
		switch(opt)
		{
			case 1:
				printf("\nEnter the value you want to insert:");
				scanf("%d",&val);
			insert(val);
				break;
				case 2:
				v=Delete();
				if(v!=-1)
				printf("\n The Number Deleted is: %d",v);
				break;
				case 3:
					v=peek();
					if(v!=-1)
				printf("\n The first value in queue is: %d",v);
				break;
				case 4:
					display();
					break;
				}
			}while(opt!=5);
			getch();
			return 0;
}

