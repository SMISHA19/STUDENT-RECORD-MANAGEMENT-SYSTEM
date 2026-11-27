#include "student.h"
void reverse_list(SLL **ptr)
{
	if(*ptr==0)
	{
		printf("no record found\n");
		return ;
	}

	int i,c=countNode(*ptr);
	SLL **a=malloc(sizeof(SLL*)*c);

	if(c>1)
	{
		SLL *t=*ptr;
		for(i=0;i<c;i++)
		{
			a[i]=t;
			t=t->next;
		}
		for(i=c-1;i>0;i--)
			a[i]->next=a[i-1];
		a[0]->next=0;
		*ptr=a[c-1];
	}
}
