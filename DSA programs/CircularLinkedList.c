#include<stdio.h>
#include<stdlib.h>
struct circular
{
	int data;
	struct circular *next;
};
struct circular *insert_beg(struct circular *head,int val)
{
	struct circular *ptr,*temp;
	ptr=(struct circular *)malloc(sizeof(struct circular));
	ptr->data=val;
	if(head==NULL)
	{
		head=ptr;
		ptr->next=head;
	}
	else
	{
		temp=head;
		while(temp->next!=head)
		{
			temp=temp->next;
		}
		ptr->next=head;
		temp->next=ptr;
		head=ptr;
	}
	printf("Inserted Successfully!\n");
	return head;
}
struct circular *insert_end(struct circular *head,int val)
{
	struct circular *ptr,*temp;
	ptr=(struct circular *)malloc(sizeof(struct circular));
	ptr->data=val;
	if(head==NULL)
	{
		head=ptr;
		ptr->next=head;
	}
	else
	{
		temp=head;
		while(temp->next!=head)
		{
			temp=temp->next;
		}
		temp->next=ptr;
		ptr->next=head;
	}
	printf("Inserted Successfully!\n");
	return head;
}
struct circular *delete_beg(struct circular *head)
{
	struct circular *temp;
	if(head==NULL)
	{
		printf("List Empty...Deletion Not Possible!\n");
	}
	else if(head->next==head)
	{
		free(head);
		head=NULL;
		printf("Deleted Successfully\n");
	}
	else
	{
		temp=head;
		while(temp->next!=head)
		{
			temp=temp->next;
		}
		temp->next=head->next;
		free(head);
		head=temp->next;
		printf("Deleted Successfully\n");
	}
	return head;
}
struct circular *delete_end(struct circular *head)
{
	struct circular *temp;
	if(head==NULL)
	{
		printf("List Empty...Deletion Not Possible!\n");
	}
	else if(head->next==head)
	{
		free(head);
		head=NULL;
		printf("Deleted Successfully\n");
	}
	else
	{
		temp=head;
		while(temp->next->next!=head)
		{
			temp=temp->next;
		}
		free(temp->next);
		temp->next=head;
		printf("Deleted Successfully\n");
	}
	return head;
}
void display(struct circular *head)
{
	struct circular *ptr=head;
	if(head==NULL)
	{
		printf("LIST IS EMPTY\n");
	}
	else
	{
	while(ptr->next!=head)
	{
		printf("%d,",ptr->data);
		ptr=ptr->next;
	}
	printf("%d...",ptr->data);
	ptr=ptr->next;
	printf("%d\n",ptr->data);
}
}
int main()
{
	struct circular *head=NULL;
	int ch,val,pos;
	printf("********MAIN MENU*********\n");
	printf("Choice 1: Add new node at the beginning\n");
	printf("Choice 2: Add new node at the end\n");
	printf("Choice 3: Delete node from the beginning\n");
	printf("Choice 4: Delete node from the end\n");
	printf("Choice 5: Display existing nodes from the linked list in circular fashion\n");
	printf("*******************\n\n");
	do
	{
		printf("Enter your choice- ");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
			printf("Enter the value to be added- ");
        	scanf("%d",&val);
			head=insert_beg(head,val);
			printf("\n");
			break;
			case 2:
			printf("Enter the value to be added- ");
        	scanf("%d",&val);
			head=insert_end(head,val);
			printf("\n");
			break;
			case 3:
			head=delete_beg(head);
			printf("\n");
			break;			
			case 4:
			head=delete_end(head);
			printf("\n");
			break;
			case 5:
			display(head);
			printf("\n");
			break;			
		}
	}while(ch>=1&&ch<=5);
}
