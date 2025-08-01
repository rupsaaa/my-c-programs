#include <stdio.h>
#include <stdlib.h>
struct node
{
	int num;
	struct node *next;
};
struct node *start=NULL;
void insert(int n)
{
	struct node *temp,*ptr;
	temp=(struct node*)malloc(sizeof(struct node));
	temp->next=NULL;
	temp->num=n;

		if(start!=NULL)
		{
		ptr=start;
		while(ptr->next!=NULL) 
		ptr=ptr->next;
		ptr->next=temp;
		}
		else
		{ 
		start=temp;
		}
}
void prime()
{ int i,c=0;
	struct node *ptr=start;
		while(ptr!=NULL)
		{ for(i=1;i<=ptr->num;i++)
		{
			if(ptr->num%i==0)
			c++;
		}
		if(c==2)
		printf("%d, ",ptr->num);
		c=0;
		ptr=ptr->next;
			
			}	
}
void SumEvenOdd()
{
	int sumEven=0,sumOdd=0,i;
		struct node *ptr=start;
		while(ptr!=NULL)
		{
			if(ptr->num%2==0)
			sumEven+=ptr->num;
			else
			sumOdd+=ptr->num;
			ptr=ptr->next;
		}
		printf("Sum of Even Data in the Linked List: %d\nSum of Odd Data in the Linked List: %d\n",sumEven,sumOdd);
	
}
struct node *search()
{ int item;
	printf("enter a value you want to search:\n");
	scanf("%d",&item);
	struct node *ptr=start;
	while(ptr!=NULL)
	{
		if(ptr->num==item)
			return ptr;
		ptr=ptr->next;
	}
	return NULL;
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
	{
	while (1)
	{ int n,ch;
		printf("enter data of linked lists:\n");
		scanf("%d",&n);
		insert(n);
		printf("continue? 1 for yes 0 for no\n");
		scanf("%d",&ch);
		if(ch==1)
		continue;
		else
		break;
	}
	printf("The Linked List is:\n");
	display();
	printf("\nThe prime numbers are:\n");
	prime();
	printf("\n");
	SumEvenOdd();
	printf("\n");
	struct node *ptr=search();
	if(ptr!=NULL)
	printf("Search Successful");
	else
	printf("search unsuccessful");
		}

