//Structure pointer
#include <stdio.h>
struct address
{
	char name[20];
	int house;
	char street[15];
};
int main()
{
struct address add={"Hari",2,"one"};
struct address *ptr;
ptr=&add;
printf("Name=%s\n",ptr->name);
printf("House=%d\n",ptr->house);
printf("Street=%s\n",ptr->street);
}
