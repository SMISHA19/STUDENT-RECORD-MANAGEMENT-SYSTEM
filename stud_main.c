#include "student.h"
int countNode(SLL *ptr)
{
	int c=0;
	while(ptr)
	{
		c++;
		ptr=ptr->next;
	}
	return c;
}

int main()
{
	SLL *headptr=0;
	char ch,ex;
	
	load_student(&headptr);

	while(1)
	{
		printf("------student record menu------\n");
		printf("a/A : Add a new Record\n");
		printf("d/D : Delete a  Record\n");
		printf("s/S : show the record\n");
		printf("m/M : Modify the Record\n");
		printf("v/V : Save the Record\n");
		printf("e/E : Exit\n");
		printf("t/T : sort the list\n");
		printf("l/L : Delete all the record\n");
		printf("r/R : Reverse the list\n");
		printf("Enter your choice\n");
		scanf(" %c",&ch);

		switch(ch)
		{
			case 'a':
			case 'A': add_student(&headptr);break;
			case 'd':
			case 'D': delete_student(&headptr);break;
			case 's':
			case 'S':show_student(headptr);break;
			case 'm':
			case 'M': modify_student(headptr);break;
			case 'v':
			case 'V': save_student(headptr);break;
			case 't':
			case 'T':sort_student(&headptr);break;
			case 'l':
			case 'L':delete_all(&headptr);break;
			case 'r':
			case 'R':reverse_list(&headptr);break;
			case 'e':
			case 'E':
				 printf("S/s:Save and exit\n");
				 printf("E/e:Exit without saving\n");
				 printf("enter your choice\n");
				 scanf(" %c",&ex);

				 if(ex=='s'||ex=='S')
				 {
					 save_student(headptr);
					 delete_all(&headptr);
					 return 0;
				 }
				 else if(ex=='e'||ex=='E')
				 {
					 delete_all(&headptr);
					 return 0;
				 }
				 else
					 printf("invalid choice\n");
				 break;
			default:printf("invalid choice\n");
		}
	}
}

		
