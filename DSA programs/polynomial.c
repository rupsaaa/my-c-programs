#include <stdio.h>
#include <math.h>
#include<stdlib.h>
#define SIZE 100
typedef struct term
{
 int coeff;
 int exp;
} term;
typedef struct poly
{
 term item[SIZE];
 int tCount;
} poly;
void add_poly(poly *p1, poly *p2, poly **p3);
void display(poly *p);
void create(poly **p);
int evaluate(poly *p, int x);
int main()
{
 poly *p1, *p2, *p;
    int i, m, n,x, option;
     printf("MENU: \n1. Create\n2. Add\n3. Evaluate\n4. Display\n5. Quit\n");
 while(1)
    { printf("Select an option: ");
       scanf("%d", &option);
     switch(option)
       {
       case 1: create(&p);
       n=1;
       break;
       case 2: create(&p1);
               display(p1);
               create(&p2);
                display(p2);
                add_poly(p1,p2,&p);
                printf("\nPolynomial after addition:\n");
                display(p);
                break;
       case 3: if(n==1)
	         {
               printf("\nenter the value of x:\n");
                        scanf("%d",&x);
                        printf("\n Polynomial after Evaluation:\n");
                        int v=evaluate(p,x);
                        printf("%d",v);
						printf("\n");}
                        else
                         printf("\nNo polynomial has been created\n");
                        break;
        case 4: if(n==1)
        display(p);
        else
        printf("\nNo polynomial has been created\n");
        break;
		case 5:     exit(1);
                    default: printf("Wrong option entered.");

            }
        }
}
void create(poly **p)
{
    int i,n;
    poly *p1;
    p1=(poly*)malloc(sizeof(poly));
    printf("\nEnter the number of terms in the polynomial(max 100)\n");
        scanf("%d", &n);
    printf("Enter the terms in ascending order of exponent \n");
    for (i=0; i<n; i++)
       {
            printf("\nEnter coeffecient of term %d:",i+1);
            scanf("%d", &p1->item[i].coeff);
            printf("Enter exponent of term %d:",i+1);
            scanf("%d", &p1->item[i].exp);
       }
    p1->tCount=n;
    *p=p1;
}
void add_poly(poly *p1, poly *p2, poly **p3) //Function for sum and substract (0 for sum and 1 for substract
{
 poly *p;
 p=(poly*)malloc(sizeof(poly));
 int i,j,k;
 i=0;
 j=0;
 k=0;
 while(i<p1->tCount&&j<p2->tCount)
  {
   if(p1->item[i].exp<p2->item[j].exp)
   {
    p->item[k].exp=p1->item[i].exp;
    p->item[k].coeff=p1->item[i].coeff;
    i++;
    k++;
   }
   else if(p1->item[i].exp>p2->item[j].exp)
   {
    p->item[k].exp=p2->item[j].exp;
    p->item[k].coeff=p2->item[j].coeff;
    j++;
    k++;
   }
   else
   {
    if((p1->item[i].coeff+p2->item[j].coeff)!=0)
    {
     p->item[k].exp=p1->item[i].exp;
     p->item[k].coeff=p1->item[i].coeff+p2->item[j].coeff;
     i++;
     j++;
     k++;
    }
    else
    {
     i++;
     j++;
    }
   }
  }
  while(i<p1->tCount)
  {
   p->item[k].exp=p1->item[i].exp;
   p->item[k].coeff=p1->item[i].coeff;
   i++;
   k++;
  }
  while(j<p2->tCount)
  {
   p->item[k].exp=p2->item[j].exp;
   p->item[k].coeff=p2->item[j].coeff;
   j++;
   k++;
  }
  p->tCount=k;
  *p3=p;
 }

 int evaluate(poly *p,int x)
 {
 int sum=0,v=0,i;
 for(i=0;i<p->tCount;i++)
 {
 v=p->item[i].coeff*(int)pow(x,p->item[i].exp);
 sum=sum+v;}
 return sum;


 }
void display(poly *p) //Displaying a single polynomial
{
 int i;
 for (i=p->tCount-1; i>=0; i--)
 {
  if(i==p->tCount-1&&p->item[i].exp!=0)
   printf("%dx^(%d) ", p->item[i].coeff,p->item[i].exp);
  else if(i==p->tCount-1&&p->item[i].exp==0)
   printf("%d ", p->item[i].coeff);
  else
  {
   if(p->item[i].exp==0)
   {
    if(p->item[i].coeff<0)
     printf("- %d", abs(p->item[i].coeff));
    else
     printf("+ %d", p->item[i].coeff);
   }
   else
   {
    if(p->item[i].coeff<0)
     printf("- %dx^(%d) ", abs(p->item[i].coeff), p->item[i].exp);
    else
     printf("+ %dx^(%d) ",p->item[i].coeff, p->item[i].exp);
   }
  }
 }
 printf("\n");
}
