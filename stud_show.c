#include "student.h"

void show_student(SLL *ptr)
{
	if(ptr==0)
	{
		printf("No Records Found\n");
		return ;
	}

	while(ptr)
	{
		printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
		ptr=ptr->next;
	}
}

