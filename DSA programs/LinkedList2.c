#include <stdio.h>
#include <stdlib.h>
 struct Node 
{
	int data;
	struct Node *next;
}*start=NULL;
struct Node *create()
{
		typedef struct Node Node;
Node *p,*q;
	char choice;
Node *first=NULL;
	do
	{
		p=(Node*)malloc(sizeof(Node));
		printf("Enter the data item\n");
		scanf("%d",&p->data);
		if(start!=NULL)
		{
		q=start;
		while(q->next!=NULL) 
		q=q->next;
		q->next=p;
		p->next=NULL;
		}
		else
		{ p->next=NULL;
		start=p;
		}
		printf("do you want to continue:type Y for Yes N for No\n");
		fflush(stdin);
		scanf("%c",&choice);
	}while(choice=='y'||choice=='Y');
}
	
	void display()
	{
		struct Node *ptr=start;
		while(ptr!=NULL)
		{printf("%d->",ptr->data);
		ptr=ptr->next;
		}
	}
struct Node *InsertAnyPosition(struct Node *start,int x,int k)
{ 	typedef struct Node Node;
struct Node *newnode,*ptr;
newnode=(Node *)malloc(sizeof(Node));
newnode->data=x;
	ptr=start;
	int c=1;
	while(c<k-1)
	{
		ptr=ptr->next;
		c++;
	}
	newnode->next=ptr->next;
	ptr->next=newnode;
}
	
struct Node *DeleteAnyPosition(struct Node *start,int k)
{ 	typedef struct Node Node;
struct Node *ptr;
	ptr=start;
	int c=1;
	while(c<k-1)
	{
		ptr=ptr->next;
		c++;
	}
ptr->next=ptr->next->next;

}
	int main()
	{
		int choice;
			create();
		printf("1.Insert at beginning\n2.Insert at end\n3.Insert at any position\n4.Delete from beginning\n5.Delete from end\n6.Delete from any position\n");
	while(choice<=6)
	{
	printf("Choose an option to perform any task on LINKED LIST\n");
        scanf("%d",&choice);
switch(choice)
{
	case 1:
}
	InsertAnyPosition(start,50,3);
	DeleteAnyPosition(start,2);
	printf("List after insertion at 3rd position and deletion at 2nd position:\n");
	display();
	}
