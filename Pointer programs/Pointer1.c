//A program to understand concept of pointer and also pointer to pointer
#include<stdio.h>
int main()
{
	int a=8,*p,**ptr;
	p=&a;
	ptr=&p;
	printf("Value of a= %d\n",a);
	printf("Adress of a= %u\n",&a);
	printf("Value of a= *(&a)= %d\n",*(&a));
	printf("\n");
	printf("Value of the variable that p is pointing= *p= %d\n",*p);
	printf("Value p is holding= p= %u\n",p);
	printf("Adress of p= &p= %u\n",&p);
	printf("Value p is holding= *(&p)= %u\n",*(&p));
	printf("\n");
	printf("Value of the variable that p is pointing which is pointed by ptr= **ptr= %d\n",**ptr);
	printf("Value ptr is holding= ptr= %u\n",ptr);
	printf("Adress of ptr= &ptr= %u\n",&ptr);
	printf("Value of the variable that ptr is pointing= *ptr= %u\n",*ptr);
	printf("Adress of the variable ptr is pointing at= &(*ptr)= %u\n",&(*ptr));
}
