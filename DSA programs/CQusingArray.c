#include <stdio.h>
#include <process.h>
#define MAXSIZE 5
int cq[10];
int front=-1,rear=-1;
int choice;
void cqinsert()
{
	int num;
	if(front==(rear+1)%MAXSIZE)
	printf("QUEUE IS FULL\n");
	else
	{
		printf("enter the element to be inserted\n");
		scanf("%d",&num);
		if(front==-1)
		front=rear=0;
		else
		rear=(rear+1)%MAXSIZE;//rear++
		cq[rear]=num;
		
	}
	printf("\n");
}
void cqdelete()
{
	int num;
	if(front==-1)
	printf("QUEUE IS EMPTY\n");
	else
	{
		num=cq[front];
		printf("Deleted element is: %d\n",cq[front]);
		if(front==rear)
		front=rear=-1;
		else
	    front=(front+1)%MAXSIZE; //front++;
	}
}
void cqdisplay()
{
	int i;
	if(front!=-1)
	{
		for(i=front;i!=rear;i=(i+1)%MAXSIZE)
		printf("%d  ",cq[i]);
		printf("%d",cq[i]);
		
	}
		else
			printf("QUEUE IS EMPTY\n");
			printf("\n");
			
	
}
int main()
{ 	printf("1.INSERT\n2.DELETE\n3.DISPLAY\n4.EXIT\n");
	do
	{
	printf("enter your choice:\n");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
			cqinsert();
			break;
		case 2:
			cqdelete();
			break;
		case 3:
			cqdisplay();
			break;
		case 4:
			exit(0);
	}
	}while(choice!=4);
}
