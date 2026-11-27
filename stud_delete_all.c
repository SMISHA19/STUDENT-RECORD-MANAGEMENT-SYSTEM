#include "student.h"

void delete_all(SLL **ptr)
{
	if(*ptr==0)
	{
		printf("no records found\n");
		return ;
	}

	int c=1;
	SLL *del=*ptr;
	while(del)
	{
		*ptr=del->next;
		free(del);
		sleep(1);
		printf("deleted node position is %d\n",c++);
		del=*ptr;
	}
	printf("all nodes deleted\n");
}
