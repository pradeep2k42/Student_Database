#include "student.h"

void sort_per()
{
    ST *i, *j;
    ST temp;

    for(i = head; i ; i = i->next)
    {
        for(j = i->next; j ; j = j->next)
        {
            if(i->per > j->per)
            {
                temp = *i;
                *i = *j;
                *j = temp;

                
                ST *t = i->next;
                i->next = j->next;
                j->next = t;
            }
        }
    }

    printf("Records sorted by percentage.\n");
}
