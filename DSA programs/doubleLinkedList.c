//A program to illustrate various operations on double linked list
#include<stdio.h>
#include<stdlib.h>
struct node
{
	struct node *prev;
	int data;
	struct node *next;
};
struct node *AddBeg(struct node *head,int val)//inserts a node at the beginning
{
	struct node *temp=(struct node *)malloc(sizeof(struct node));
	temp->data=val;
	if(head==NULL)
	{
		temp->prev=NULL;
		temp->next=NULL;
		head=temp;
	}
	else
	{
		head->prev=temp;
		temp->next=head;
		temp->prev=NULL;
		head=temp;
	}
	printf("Inserted Successfully!\n");
	return head;
}
struct node *AddEnd(struct node *head,int val)//inserts a node at the end
{
	struct node *temp=(struct node *)malloc(sizeof(struct node));
	temp->data=val;
	if(head==NULL)
	{
		temp->prev=NULL;
		temp->next=NULL;
		head=temp;
	}
	else
	{
		struct node *ptr=head;
		while(ptr->next!=NULL)
		ptr=ptr->next;
		ptr->next=temp;
		temp->prev=ptr;
		temp->next=NULL;
	}
	printf("Inserted Successfully!\n");
	return head;
}
struct node *AddPos(struct node *head,int val,int pos)//inserts a node at any position including beginning and end
{
	struct node *temp=(struct node *)malloc(sizeof(struct node));
	temp->data=val;
	if((head==NULL&&pos!=0)||(pos<0))
	printf("Wrong Position Entered!!!Insertion not possible!\n");
	else if(pos==0)
	{
		head=AddBeg(head,val);
	}
	else
	{
		int c=0;
		struct node *ptr=head;
		while(c<pos&&ptr!=NULL)
		{
			c++;
		    ptr=ptr->next;
		}
		if(c!=pos)
		printf("Wrong Position Entered!!!Insertion not possible!\n");
		else if(c==pos&&ptr==NULL)
			head=AddEnd(head,val);
		else
		{
		temp->next=ptr;
		temp->prev=ptr->prev;
		ptr->prev=temp;
		ptr=ptr->prev->prev;
		ptr->next=temp;
		printf("Inserted Successfully!\n");
	    }
	}
	return head;
}
struct node *DelBeg(struct node *head)//deletes a node from the beginning
{
	struct node *temp=head;
	if(head==NULL)
	printf("Deletion Not Possible! List is Empty!!!");
	else
	{
	head=head->next;
	head->prev=NULL;
	free(temp);
	printf("Deleted Successfully!\n");
    }
	return head;
}
struct node *DelEnd(struct node *head)//deletes a node from the end
{
	struct node *temp=head;
	if(head==NULL)
	printf("Deletion Not Possible! List is Empty!!!");
	else
	{
	while(temp->next!=NULL)
	temp=temp->next;
	struct node *ptr=temp->prev;
	ptr->next=NULL;
	free(temp);
	printf("Deleted Successfully!\n");
    }
	return head;
}
struct node *DelPos(struct node *head,int pos)//deletes a node from any position including beginning and end
{
	int c=0;
	struct node *temp=head;
	if(pos==0)
	head=DelBeg(head);
	else if(pos<0)
	printf("Wrong Position Entered!!!Deletion not possible!\n");
	else
	{
	while(c<pos&&temp->next!=NULL)
	{
		c++;
	    temp=temp->next;
    }
    if(c!=pos&&temp->next==NULL)
    printf("Wrong Position Entered!!!Deletion not possible!\n");
    else if(c==pos&&temp->next==NULL)
    head=DelEnd(head);
    else
    {
	struct node *ptr=temp->prev;
	ptr->next=temp->next;
	ptr=ptr->next;
	ptr->prev=temp->prev;
	free(temp);
	printf("Deleted Successfully!\n");
	}
    }
	return head;
}
void display_back(struct node *head)//displays existing nodes backwards
//Writing this function is optional,it's use is to check whether the prev parts are correctly designated
{
	struct node *temp;
	temp=head;
	printf("Double Linked List: ");
	if(head==NULL)
	printf("The List is empty...");
	else
	{
	while(temp->next!=NULL)
	temp=temp->next;
	while(temp!=NULL)
	{
		printf("%d,",temp->data);
		temp=temp->prev;
	}
    }
	printf("\n");
}
void display(struct node *head)//displays existing nodes
{
	struct node *temp;
	temp=head;
	printf("Double Linked List: ");
	if(head==NULL)
	printf("The List is empty...");
	else
	{
	while(temp!=NULL)
	{
		printf("%d,",temp->data);
		temp=temp->next;
	}
    }
	printf("\n");
}
int main()
{
	struct node *head=NULL;
	int ch,val,pos;
	printf("********MAIN MENU*********\n");
	printf("Choice 1: Add a new node at the beginning\n");
	printf("Choice 2: Add a new node at the end\n");
	printf("Choice 3: Add a new node at a certain position\n");
	printf("Choice 4: Delete a node from the beginning\n");
	printf("Choice 5: Delete a node from the end\n");
	printf("Choice 6: Delete a node from a certain position\n");
	printf("Choice 7: Display Linked List backwards\n");
	printf("Choice 8: Display existing linked list\n");
	printf("Enter any other choice to exit the program.....\n");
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
			head=AddBeg(head,val);
			printf("\n");
			break;
			case 2:
			printf("Enter the value to be added- ");
        	scanf("%d",&val);
			head=AddEnd(head,val);
			printf("\n");
			break;
			case 3:
			printf("Enter the value to be added- ");
        	scanf("%d",&val);
        	printf("Enter at which position you want to insert- ");
        	scanf("%d",&pos);
			head=AddPos(head,val,pos);
			printf("\n");
			break;
			case 4:
			head=DelBeg(head);
			printf("\n");
			break;
			case 5:
			head=DelEnd(head);
			printf("\n");
			break;
			case 6:
			printf("Enter at which position you want to delete- ");
        	scanf("%d",&pos);
			head=DelPos(head,pos);
			printf("\n");
			break;
			case 7:
			display_back(head);
			printf("\n");
			break;
			case 8:
			display(head);
			printf("\n");
			break;					
		}
	}while(ch>=1&&ch<=8);
}
