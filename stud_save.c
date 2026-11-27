#include "student.h"

void save_student(SLL *ptr)
{
	if(ptr==0)
	{
		printf("no records found\n");
		return ;
	}

	FILE *fp;
	fp=fopen("student.dat","w");

	while(ptr)
	{
		fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
		ptr=ptr->next;
	}

	printf("data saved\n");
	fclose(fp);
}


