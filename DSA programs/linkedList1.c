//Linked list: create and display
#include <stdio.h>
struct node
{
	int num;
	struct node *next;
}*start=NULL;
struct node *create()
{
	typedef struct node NODE;
	NODE *p,*q;
	char choice;
	NODE *first=NULL;
	do
	{
		p=(NODE*)malloc(sizeof(NODE));
		printf("Enter the data item\n");
		scanf("%d",&p->num);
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
struct node *sort(struct node *start)
{
	struct node *p,*q;
	p=start;
	int temp;
	while(p->next!=NULL)
	{
		q=p->next;
		while(q!=NULL)
		{
			if(p->num>q->num)
			{
				temp=p->num;
				p->num=q->num;
				q->num=temp;
			}
			q=q->next;
		}
		p=p->next;
	}
	return start;
}
	void OddPosVal(struct node *start)
	{
		struct node *p;
		int c=0;
		for(p=start;p!=NULL;p=p->next)
		{
			c++;
			if(c%2!=0)
				printf("%d  ",p->num);
		}
	
	}
	void display()
	{
		struct node *ptr=start;
		while(ptr!=NULL)
		{printf("%d->",ptr->num);
		ptr=ptr->next;
		}
	}
	int main()
	{create();
	printf("\nTHE LINKED-LIST IS:\n");
	display();

	printf("\nSORTED LINKED-LIST:\n");
	sort(start);
	display();
	
		printf("\nValues at Odd Positions:\n");
	OddPosVal(start);
	}

