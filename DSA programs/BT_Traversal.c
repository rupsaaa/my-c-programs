#include <stdio.h>
#include <stdlib.h>
struct node
{
	int num;
	struct node *left;
	struct node *right;
};
typedef struct node node;
node *root=NULL;
int c=1;
node *insert(node *p,int val)
{if(p==NULL)
{
	p=(node*)malloc(sizeof(node));
	p->left=p->right=NULL;
	p->num=val;
	c++;
}
	else if(c%2==0)
	p->left=insert(p->left,val);
	else
		p->right=insert(p->right,val);
        return p;
}
void preorder(node* p)
{
	if(p!=NULL)
	{ 
	printf("%d ",p->num);
	preorder(p->left);
	preorder(p->right);
	}
}
void inorder(node* p)
{
	if(p!=NULL)
	{
		inorder(p->left);
		printf("%d ",p->num);
		inorder(p->right);
	}
}
void postorder(node* p)
{
	if(p!=NULL)
	{
		postorder(p->left);
        postorder(p->right);
		printf("%d ",p->num);
	}
}
int main()
{
int ch,val;
printf("Menu:\n1. INSERT\n2. PREORDER TRAVERSAL\n3. INORDER TRAVERSAL\n4. POSTORDER TRAVERSAL\n5. EXIT");
do
{printf("\nEnter your choice:");
scanf("%d",&ch);
switch(ch)
{
	case 1: printf("enter a value:\n");
	scanf("%d",&val);
	while(val!=0)
	{
	root=insert(root,val);
	scanf("%d",&val);}
	continue;
    case 2:
    	printf("\nPreorder Traversal: ");
    	preorder(root); continue;
    case 3: printf("\nInorder Traversal: ");
    	inorder(root); continue;
    case 4:printf("\nPostorder Traversal: ");
    	postorder(root); continue;
   
}
} while(ch!=5);
}
