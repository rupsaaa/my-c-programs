#include<stdio.h>
typedef struct ele
{
	int row,col,val;
}element;
typedef struct sp
{
	int no_of_ele,no_of_row,no_of_col;
	element data[100];
}spmat;



void disspmat(spmat *ps)//This function displays a sparse matrix
{
	int i;
	printf("%d\t%d\t%d\n",ps->no_of_row,ps->no_of_col,ps->no_of_ele);
	for(i=0;i<ps->no_of_ele;i++)
	printf("%d\t%d\t%d\n",ps->data[i].row,ps->data[i].col,ps-> data[i].val);
}

void transpose(spmat *input,spmat *output)
//This function creates the sparse matrix for transpose of the original matrix
{
	int i=0,j=0;
	output->no_of_row=input->no_of_col;
	output->no_of_col=input->no_of_row;
	output->no_of_ele=input->no_of_ele;
	for(i=0;i<input->no_of_ele;i++)
	{
		output->data[i].row=input->data[i].col;
		output->data[i].col=input->data[i].row;
		output->data[i].val=input->data[i].val;
	}
	//sorting transposed elements based on row number
	for(i=0;i<output->no_of_ele-1;i++)
	{
		for(j=i+1;j<output->no_of_ele;j++)
		{
			if(output->data[i].row>output->data[j].row)
			{
				element temp=output->data[i];
				output->data[i]=output->data[j];
				output->data[j]=temp;
			}
		}
	}
}
int main()
{
	int a[5][5],i,j,n,m,k=0;
	spmat s;
	printf("Enter the dimension of the matrix.\n");
	scanf("%d%d",&n,&m);
	printf("Enter the elements\n");
	for(i=0;i<n;i++)
	for(j=0;j<m;j++)
	scanf("%d",&a[i][j]);
	printf("Entered matrix is:\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		printf("%d\t",a[i][j]);
		printf("\n");
	}

	for(i=0;i<n;i++)//creating the sparse matrix for the original matrix
	for(j=0;j<m;j++)
	if(a[i][j]!=0)
	{
	s.data[k].row=i;
	s.data[k].col=j;
	s.data[k++].val=a[i][j];
	}
	s.no_of_ele=k;
	s.no_of_row=n;
	s.no_of_col=m;

	printf("\nThe sparse matrix is:\n");
	disspmat(&s);//displaying the sparse matrix
	spmat t;
	transpose(&s,&t);//creating sparse matrix for the transpose of the original matrix
	printf("\nThe transpose of the sparse matrix is:\n");
	disspmat(&t);//displaying the sparse matrix for the transpose of the original matrix
	
}
