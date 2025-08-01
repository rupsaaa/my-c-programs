#include<stdio.h>
#define SIZE 100
typedef struct list
{
	int a[SIZE];
	int len;
}list;
void create(list *pl)
//This function creates an array of lists
{
	int i=0;
	for(i=0;i<10;i++)
	(pl+i)->len=0;
}
void create_n(list *pl, int len, int *arr)
//This function inserts 'len' number of elements into list 'pl' by taking values from array 'arr'
{
    int i;
    pl->len =len;
    for(i=0;i<len;i++)
    {
        pl->a[i]=arr[i];
    }
}
void frequency(list *pl)
//This function calculates the occurrence of each element in a list 'pl' and displays them
{
	int i=0,j=0,c=0;
	int flag[pl->len];
	for(i=0;i<pl->len;i++)
	{
		c=1;
		for(j=i+1;j<pl->len;j++)
		{
			if(pl->a[j]==pl->a[i]&&flag[j]!=-1)
			{
				c++;
				flag[j]=-1;
			}
		}
		if(flag[i]!=-1)
		flag[i]=c;
	}
	printf("Frequency of each element in this list is:\n");
	for(i=0;i<pl->len;i++)
	{
		if(flag[i]!=-1)
		printf("%d : %d times\n",pl->a[i],flag[i]);
	}
	if(pl->len==0)
	printf("List is empty!\n");
}
int append(list *pl1,list *pl2)
//This function appends a list 'p2' into another list 'pl1'
{
    int i,v1,v2;
    if(pl1->len+pl2->len>SIZE)
        return 0;
    else
    {
        if(pl1->len==0)
            for(i=0;i<pl2->len;++i)
            {
                 pl1->a[i]=pl2->a[i];
                 pl1->len=pl2->len;
            }
        else
            v1=pl1->len;
            v2=pl2->len;
            for(i=v1;i<v1+v2;++i)
            {
                pl1->a[i]=pl2->a[i-v1];
                pl1->len=v1+v2;
            }
        return 1;
    }
}
int insert(list *pl,int item,int indx)
//This function inserts 'item' in position 'indx' in list 'pl'
{
	int i=0;
	if(pl->len>=SIZE||indx<0||indx>pl->len)
	return 0;
	else
	{
		if(pl->len==0)
		{
			pl->a[0]=item;
			pl->len++;
		}
		else
		{
			for(i=pl->len-1;i>=indx;--i)
			pl->a[i+1]=pl->a[i];
			pl->a[indx]=item;
			pl->len++;
		}
		return 1;
	}
}
int delet(list *pl,int indx)
//This function deletes a value from position 'indx' in list 'pl'
{
	int i=0;
	if(pl->len==0||indx<0||indx>=pl->len)
	return 0;
	else
	{
		for(i=indx;i<pl->len;i++)
		pl->a[i]=pl->a[i+1];
		pl->a[i]=0;
		pl->len--;
		return 1;
	}
}
void display(list *pl)
//This function displays a list 'pl'
{
	int i=0;
	if(pl->len==0)
	printf("List is Empty\n");
	else
	{
		for(i=0;i<pl->len;i++)
		printf("%d,",pl->a[i]);
		printf("\n");
	}
}
int main()
{
	int ch,n,i,j,n2;
	list l[10];
	create(&l[0]);
	printf("*********MAIN MENU***********\n");
	printf("Choice 1: Create a list of n user given elements\n");
	printf("Choice 2: Count frequency of each element from a list\n");
	printf("Choice 3: Append a list to another list\n");
	printf("Choice 4: Insert into a list\n");
	printf("Choice 5: Delete from a list\n");
	printf("Choice 6: Display a list\n");
	printf("Enter anything else to quit the program...\n");
	printf("***********************\n");
	do{
		printf("\nEnter your choice-");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				printf("Enter which list you want to insert n elements to- ");
				scanf("%d",&i);
				printf("Enter how many elements you want to insert- ");
				scanf("%d",&n);
				if(n>SIZE)
				printf("Insertion Unsuccessful!!!number of elements exceeds size");
				else
				{
					int a[n];
					printf("Enter %d elements-\n",n);
					for(j=0;j<n;j++)
					scanf("%d",&a[j]);
					create_n(&l[i],n,&a);
					printf("Successfully Created!!!\n");
				}
				break;
			case 2:
				printf("Enter which list you want show frequency from- ");
				scanf("%d",&i);
				frequency(&l[i]);
				break;
			case 3:
				printf("Enter which list you want to append- ");
				scanf("%d",&j);
				printf("Enter which list you want to append to- ");
				scanf("%d",&i);
				n2=append(&l[i],&l[j]);
				if(n2==0)
				printf("Appending Unsuccessful!!!\n");
				else
				printf("Appending Successful!!!\n");
				break;
			case 4:
				printf("Enter which list you want to insert to- ");
				scanf("%d",&i);
				printf("Enter an item to be inserted- ");
				scanf("%d",&n);
				printf("Enter at which position you want to insert- ");
				scanf("%d",&j);
				n2=insert(&l[i],n,j);
				if(n2==0)
				printf("Insertion Unsuccessful!!!\n");
				else
				printf("Insertion Successful!!!\n");
				break;
			case 5:
				printf("Enter which list you want to delete from- ");
				scanf("%d",&i);
				printf("Enter at which position you want to delete- ");
				scanf("%d",&j);
				n2=delet(&l[i],j);
				if(n2==0)
				printf("Deletion Unsuccessful!!!\n");
				else
				printf("Deletion Successful!!!\n");
				break;
			case 6:
				printf("Enter which list you want to display- ");
				scanf("%d",&i);
				printf("List[%d]: ",i);
				display(&l[i]);
				break;
		}
	}while(ch>=1&&ch<=6);
}
