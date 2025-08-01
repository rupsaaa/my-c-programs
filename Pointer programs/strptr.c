#include <string.h>
#include <stdio.h>
struct stud
{
	int regno;
	char nm[20];
	float marks;
};
void check(struct stud *rec);//function prototype
int main()
{
	struct stud s;
	s.regno=125;
	strcpy(s.nm,"Aritra");
	s.marks=92.5;
	check(&s);//passing address of the structure
	return 0;
}
void check(struct stud *rec)
{
	printf("Regno=%d\n",rec->regno);
		printf("Name=%s\n",rec->nm);	
		printf("Marks=%f\n",rec->marks);
	
}

