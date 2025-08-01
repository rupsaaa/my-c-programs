#include<stdio.h>
#define MAX 5
int dequeue[MAX];
int front=-1,rear=-1;
void Insert_front(int info)
{
	int i;
	if(front==-1)
	{
		front=rear=0;
		dequeue[front]=info;
	}
	if(front==0 && rear!=MAX-1)
	{ //shift elements to right
	for(i=rear;i>=front;i--)
	dequeue[i+1]=dequeue[i];
	dequeue[front]=info;
	}
	else if(front>0)
	{front--;
		dequeue[front]=info;
	}
}
void Insert_rear(int info)
{
	int i;
	if(front==-1)
	{
		front=rear=0;
		dequeue[front]=info;
	}
	if(front!=0 && rear==MAX-1)
	{ //shift elements to left
	for(i=front;i<=rear;i++)
	dequeue[i-1]=dequeue[i];
	front--;
	dequeue[rear]=info;
	}
	else if(rear<MAX-1)
	{rear++;
		dequeue[rear]=info;
	}

	
}
int Del_front()
{
	int info;
	if(front==0)
	return 0;
	info=dequeue[front];
	dequeue[front]=0;
	if(front==rear)
	front=rear=-1;
	else
	front++;
	return info;
}
int Del_rear()
{
	int info;
	if(front==-1)
	return 0;
	info=dequeue[rear];
	dequeue[rear]=0;
	if(front==rear)
	front=rear=-1;
	else
	rear--;
	return info;
}
void Display()
{
	int i;
	for(i=front;i<=rear;i++)
	printf("%d,",dequeue[i]);
	printf("\n");
}
int main()
{
	int option,val,num;
	printf("******MAIN MENU******\n");
	printf("Choice 1: INSERT AN ELEMENT FROM THE BEGINNING\n");
	printf("Choice 2: INSERT AN ELEMENT FROM THE END\n");
	printf("Choice 3: DELETE AN ELEMENT FROM THE BEGINNING\n");
	printf("Choice 4: DELETE AN ELEMENT FROM THE END\n");
	printf("Choice 5: DISPLAY THE QUEUE\n");
	printf("Enter any other option to exit...\n");
	printf("***************\n");
	do
	{
		printf("\nEnter your choice- ");
		scanf("%d",&option);
		switch(option)
		{
			case 1:
				printf("Enter a number to be inserted at the beginning\n");
				scanf("%d",&num);
				Insert_front(num);
				break;
			case 2:
					printf("Enter a number to be inserted at the end\n");
				scanf("%d",&num);
				Insert_rear(num);
				break;
			case 3:	
				val=Del_front();
				if(val!=-1)
				printf("The number deleted is: %d\n",val);
				break;
			case 4:
				val=Del_rear();
				if(val!=-1)
				printf("The  number deleted is: %d\n",val);
				break;
			case 5:
				Display();
				break;	
			
		}
	}while(option>=1&&option<=5);
}

