#include "student.h"

void stud_show()
{
    ST *temp = head;

    if (head == NULL)
    {
        printf("No Records\n");
        return;
    }

    printf("\nRoll\tName\tPercentage\n");

    while (temp)
    {
        printf("%d\t%s\t%.2f\n", temp->roll, temp->name, temp->per);
        temp = temp->next;
    }
}
