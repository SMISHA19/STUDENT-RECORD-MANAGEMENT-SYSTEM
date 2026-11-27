#include "student.h"


void sortname(SLL **ptr)
{
        if(*ptr==0)
        {
                printf("NRF");
                return ;
        }

        int i,j,c=countNode(*ptr);
        SLL *p1=*ptr,*p2,t;

        for(i=0;i<c-1;i++)
        {
                p2=p1->next;
                for(j=0;j<c-1-i;j++)
                {
                        if(strcmp(p1->name,p2->name)>0)
                        {
                                t.rollno=p1->rollno;
                                strcpy(t.name,p1->name);
                                t.percentage=p1->percentage;

                                p1->rollno=p2->rollno;
                                strcpy(p1->name,p2->name);
                                p1->percentage=p2->percentage;

                                p2->rollno=t.rollno;
                                strcpy(p2->name,t.name);
                                p2->percentage=t.percentage;
                        }
                        p2=p2->next;
                }
                p1=p1->next;
        }
}


void sortpercentage(SLL **ptr)
{
        if(*ptr==0)
        {
                printf("NRF");
                return ;
        }

        int i,j,c=countNode(*ptr);
        SLL *p1=*ptr,*p2,t;

        for(i=0;i<c-1;i++)
        {
                p2=p1->next;
                for(j=0;j<c-1-i;j++)
                {
                        if(p1->percentage > p2->percentage)
                        {
                                t.rollno=p1->rollno;
                                strcpy(t.name,p1->name);
                                t.percentage=p1->percentage;

                                p1->rollno=p2->rollno;
                                strcpy(p1->name,p2->name);
                                p1->percentage=p2->percentage;

                                p2->rollno=t.rollno;
                                strcpy(p2->name,t.name);
                                p2->percentage=t.percentage;
                        }
                        p2=p2->next;
                }
                p1=p1->next;
        }
}
              
void sort_student(SLL **ptr)
{
	int ch;

	if(*ptr==0)
	{
		printf("no records found\n");
		return ;
	}

	printf("sort options\n");
	printf("press 1 - sort by name\n");
	printf("press 2 - sort by percentage\n");
	printf("enter your choice\n");
	scanf("%d",&ch);

	switch(ch)
	{
		case 1: sortname(ptr); printf("sorted by name\n");
			break;
		case 2: sortpercentage(ptr);printf("sorted by percentage\n");
			break;
		default:printf("invalid choice\n");
	}
}






























