//list using array (with switch case)
#include <stdio.h>
#define size 100
typedef struct list
{
	int a[size];
	int len;
}list;
void create(list *l)
{
	l->len=0; //creating an empty list
}

int insert(list *l,int item,int indx) //insertion of item will take place in a list l at indx
{
	int i;
	if(l->len>size||indx<0||indx>l->len)
	return 0; //insertion not possible
	else
	{
		if(l->len==0)
		{l->a[0]=item;
		l->len++;
		}
		else
		{
			for(i=l->len-1;i>=indx;--i)
			l->a[i+1]=	l->a[i];//shifting
				l->a[indx]=item; //insertion at index indx
					l->len++;
		}
		return 1;
	}
}
int delete(list *l,int indx) //deletion of element at indx
{
		int i;
	if(l->len>size||indx<0||indx>=l->len)
	return 0; //deletion not possible
	else
	{ for(i=indx;i<l->len-1;i++)
			l->a[i]=l->a[i+1];
				l->a[i]=0; //deletion
					l->len--;
	return 1;}
}
void display(list *l)
{ int i;
if(l->len==0)
printf("List is empty\n");
else
	{
		printf("The List is: \n");
		for(i=0;i<l->len;i++)
		printf("%d  ",l->a[i]);
		printf("\n");
	}
}
int main()
{
	int ch;
	int item,i,x;
	list l;
	create(&l);
	printf("Enter 1 for insertion \nEnter 2 for deletion \nEnter 3 for display\n");
		while(ch<=3)
	{
	printf("enter your choice:\n");
	scanf("%d",&ch);

	switch(ch)
	{
		case 1:
			
			printf("enter the element you want to insert \n");
			scanf("%d",&item);
			printf("enter the index you want to insert \n");
			scanf("%d",&i);
			x=insert(&l,item,i);
			if(x==0)
			printf("Insertion not possible\n");
			else
			printf("Insertion successful\n");
			break;
	    case 2:
	    	
			printf("enter the index you want to delete \n");
			scanf("%d",&i);
			int x=delete(&l,i);
			if(x==0)
			printf("deletion not possible\n");
			else
			printf("deletion successful\n");
			break;
		case 3:
					display(&l);
					break;
		default:
						printf("Wrong choice");
						exit(0);
					}
				}
					
				}
			
			
	


