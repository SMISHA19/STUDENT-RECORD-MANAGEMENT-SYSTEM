#include "student.h"
void add_student(SLL **ptr)
{
	SLL *new,*temp;
	int rollno=1,found;

	new=malloc(sizeof(SLL));
	if(new==0)
	{
		printf("allocation failed\n");
			return ;
	}
	while(1)
	{
		found=0;
		temp=*ptr;

		while(temp!=0)
		{
			if(temp->rollno==rollno)
			{
			found=1;
			break;
			}
		
		temp=temp->next;
		}
	if(found==0)
		break;
	rollno++;
	}
new->rollno=rollno;

	printf(" name and percentage\n");
	scanf(" %49s %f",new->name,&new->percentage);

	if(*ptr==0 || new->rollno < (*ptr)->rollno)
	{
	new->next=*ptr;
	*ptr=new;
	}
	else
	{
		temp=*ptr;
		while(temp->next && temp->next->rollno < new->rollno)
			temp=temp->next;
		new->next=temp->next;
		temp->next=new;
	}
	printf("student added successfully roll number is %d\n",rollno);
}
