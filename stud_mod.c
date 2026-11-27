#include "student.h"

void modify_student(SLL *ptr)
{
	char ch,name[50];
	int rollno,count=0;
	float per,d;
	SLL *temp;

	if(ptr==0)
	{
		printf("no records found\n");
		return ;
	}

	printf("which record to search for modification\n");
	printf("R/r:search by rollno\n");
	 printf("N/n:search by name\n");
	 printf("P/p:search by percentage\n");
	 printf("enter your choice\n");
	 scanf(" %c",&ch);

	 switch(ch)
	 {
		 case 'r':
		case 'R':
			 printf("enter the rollno\n");
			 scanf("%d",&rollno);
			 break;

		case 'n':
		case 'N':
			 printf("enter the name\n");
			 scanf(" %49[^\n]",name);
			 temp=ptr;
			 while(temp!=0)
			 {
				 if(strcmp(temp->name,name)==0)
				 {
					 printf("%d %s %f\n",temp->rollno,temp->name,temp->percentage);
					 count++;
				 }
				 temp=temp->next;
			 }
			 if(count==0)
			 {
				 printf("no records found\n");
				 return ;
			 }

			 printf("enter the rollno of the record to modify\n");
			 scanf("%d",&rollno);
			 break;

		case 'p':
		case 'P': 
			 printf("enter percentage\n");
			 scanf("%f",&per);
			 temp=ptr;
			 while(temp!=0)
			 {
				d=temp->percentage-per;
				if(d<0)
					d=-d;
				if(d<0.05)
				{
					printf("%d %s %f\n",temp->rollno,temp->name,temp->percentage);
					count++;
				}
				temp=temp->next;
			 }

			 if(count==0)
			 {
				 printf("no records found\n");
				 return ;
			 }

			 printf("enter the rollno of the record to modify\n");
			 scanf("%d",&rollno);
			 break;

		default:
			 printf("invalid choice\n");
			 return;
	 }

	 temp=ptr;
	 while(temp!=0 && temp->rollno!=rollno)
		 temp=temp->next;

	 if(temp==0)
	 {
		 printf("rollno %d not found\n",rollno);
		 return ;
	 }
		
	 printf("current details: %d %s %f\n",temp->rollno,temp->name,temp->percentage);

	 printf("enter new name\n");
	 scanf("%49[^\n]",temp->name);

	 do
	 {
		 printf("enter new percentage(0-100)\n");
		 if(scanf("%f",&per)!=1)
		 {
			 while(getchar()!='\n');
			 per=-1;
		 }
	 }

	 while(per<0 || per>100);
		 temp->percentage=per;
	 printf("record updated\n");
}





