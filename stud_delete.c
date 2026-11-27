#include "student.h"

void delete_student(SLL **ptr)
{
	int rollno;
	char ch;
	if(*ptr==0)
	{
		printf("no records found\n");
		return ;
	}
	
	printf("R/r:enter the rollno to delete\n");
	printf("N/n:enter the name to delete\n");
	printf("enter your choice\n");
	scanf(" %c",&ch);


	switch(ch)
	{
	case 'n':
	case 'N':
	printf("enter the name to delete\n");
	char name[50];
	scanf(" %s",name);
	SLL *del=*ptr,*prev;
	while(del)
	{
		if(strcmp(del->name,name)==0)
		{
			if(*ptr==del)
				*ptr=del->next;
			else
				prev->next=del->next;
			free(del);
			return ;
		}
		prev=del;
		del=del->next;
	}
	break;
	case 'r':
	case 'R':
	del=*ptr;
	printf("enter the rollno\n");
	scanf("%d",&rollno);
	   while(del)
        {
                if(del->rollno==rollno)
                {
                        if(*ptr==del)
                                *ptr=del->next;
                        else
                                prev->next=del->next;
                        free(del);
                        return ;
                }
                prev=del;
                del=del->next;
        }
        break;
	default: printf("invalid choice\n");
	}
}

