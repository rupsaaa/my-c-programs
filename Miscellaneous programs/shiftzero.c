#include <stdio.h>
int main()
{ int n,i,j=0;
printf("enter the size of the array\n");
scanf("%d",&n);
int arr[n],arr2[n];
printf("Enter the elements of the array\n");
for(i=0;i<n;i++)
{
scanf("%d",&arr[i]);
arr2[i]=0;
}
for(i=0;i<n;i++)
{if(arr[i]!=0)
{
arr2[j]=arr[i];
j++;}
}
for(i=0;i<n;i++)
{
printf("%d ",arr2[i]);}
}
