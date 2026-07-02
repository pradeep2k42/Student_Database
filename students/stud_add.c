#include "student.h"

void stud_add()
{
    ST *new;
    ST *temp = head;
    int max = 0;

    new = (ST *)malloc(sizeof(ST));

    while (temp)
    {
        if (temp->roll > max)
            max = temp->roll;

        temp = temp->next;
    }

    new->roll = max + 1;

    printf("Enter the name: ");
    scanf("%s", new->name);

    printf("Enter the percentage: ");
    scanf("%f", &new->per);

    new->next = head;
    head = new;
}
