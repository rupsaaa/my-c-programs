//Transpose of a Sparse matrix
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

void disspmat(spmat *ps)
{
int i;
printf("\nThe transpose of the sparse matrix is:\n");
printf("%d\t%d\t%d\n",ps->no_of_row,ps->no_of_col,ps->no_of_ele);
for(i=0;i<ps->no_of_ele;i++)
printf("%d\t%d\t%d\n",ps->data[i].row,ps->data[i].col,ps-> data[i].val);
}

main()
{
int a[5][5],trans[5][5],i,n,m,k=0,j;
spmat s;
printf("Enter the dimension of the matrix.\n");
scanf("%d%d",&n,&m);
if(n==m)
{
printf("Enter the elements\n");
for(i=0;i<n;i++)
for(j=0;j<m;j++)
scanf("%d",&a[i][j]);
printf("Entered matrix is:\n");
for(i=0;i<n;i++)
{
for(j=0;j<m;j++)
printf("%d\t",a[i][j]);
printf("\n");}
for(i=0;i<n;i++)
for(j=0;j<m;j++)
{trans[j][i]=a[i][j];
}
printf("The transpose matrix:\n");
for(i=0;i<m;i++)
for(j=0;j<n;j++)
{
printf("%d\t",trans[i][j]);
if(j==n-1)
printf("\n");}
for(i=0;i<n;i++)
for(j=0;j<m;j++)
 if(trans[i][j]!=0)
{
 s.data[k].row=i;
s.data[k].col=j;
s.data[k++].val=trans[i][j];
 }
s.no_of_ele=k;
s.no_of_row=n;
s.no_of_col=m;
disspmat(&s);  
}
else
printf("Not a square matrix");
}

