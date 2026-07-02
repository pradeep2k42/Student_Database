#include"student.h"
void sort_name()
{
	ST *i,*j;
	ST temp;
	for(i=head;i;i=i->next)
	{
		for(j=i->next;j;j=j->next)
		{
			if(strcmp(i->name,j->name)>0)
			{
				temp=*i;
				*i=*j;
				*j=temp;

				ST *t=i->next;
				i->next=j->next;
				j->next=t;
			}
		}
	}
}
