#include<stdio.h>
#include<stdlib.h>
typedef struct circular
{
	int data;
	struct circular *next;
}cl;
void create(cl **p)
{
	*p=NULL;
}
int insert_beg(cl **head,int val)
{
	cl *ptr,*temp;
	ptr=(cl *)malloc(sizeof(cl));
	if(ptr==NULL)
	return 0;
	ptr->data=val;
	if(*head==NULL)
	{
	ptr->next=ptr;
	*head=ptr;
	}
	else
	{
		temp=*head;
		while(temp->next!=*head)
		{
			temp=temp->next;
		}
		ptr->next=*head;
		temp->next=ptr;
		*head=ptr;
	}
	return 1;
}
int insert_end(cl **head,int val)
{
	cl *ptr,*temp;
	ptr=(cl*)malloc(sizeof(cl));
	ptr->data=val;
	if(*head==NULL)
	{
		*head=ptr;
		ptr->next=*head;
	}
	else
	{
		temp=*head;
		while(temp->next!=*head)
		{
			temp=temp->next;
		}
		temp->next=ptr;
		ptr->next=*head;
	}
return 1;
}
int delete_beg(cl **head)
{
	cl*temp;
	if(*head==NULL)
	{
	return 0;
	}
	else if((*head)->next==*head)
	{
		free(*head);
		*head=NULL;
		return 1;
	}
	else
	{
		temp=*head;
		while(temp->next!=*head)
		{
			temp=temp->next;
		}
		temp->next=(*head)->next;
		free(*head);
		*head=temp->next;
		return 1;
	}
}
int delete_end(cl **head)
{
	cl *temp;
	if(*head==NULL)
	{
		return 0;
	}
	else if((*head)->next==*head)
	{
		free(*head);
		*head=NULL;
		return 1;
	}
	else
	{
		temp=*head;
		while(temp->next->next!=*head)
		{
			temp=temp->next;
		}
		free(temp->next);
		temp->next=*head;
	return 1;
	}

}
void display(cl *head)
{
	cl *ptr=head;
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
	cl *head=NULL;
	int ch,val,pos,y;
	create(&head);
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
			y=insert_beg(&head,val);
			if(y==1)
			printf("Insertion at the beginning successful\n");
			else
			printf("Insertion at the beginning unsuccessful\n");
			printf("\n");
			break;
			case 2:
			printf("Enter the value to be added- ");
        	scanf("%d",&val);
			y=insert_end(&head,val);
			if(y==1)
			printf("Insertion at the end successful\n");
			printf("\n");
			break;
			case 3:
			y=delete_beg(&head);
			if(y==1)
			printf("Deletion at the beginning successful\n");
			else
			printf("Deletion at the beginning unsuccessful\n");
			printf("\n");
			break;			
			case 4:
			y=delete_end(&head);
			if(y==1)
			printf("Deletion at the end successful\n");
			else
			printf("Deletion at the end unsuccessful\n");
			printf("\n");
			break;
			case 5:
			display(head);
			printf("\n");
			break;			
		}
	}while(ch>=1&&ch<=5);
}
