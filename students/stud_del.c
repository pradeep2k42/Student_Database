#include "student.h"

void stud_del()
{
    int r;
    ST *temp = head, *prev = NULL;

    printf("Enter the roll number: ");
    scanf("%d", &r);

    if (head == NULL)
    {
        printf("List Empty\n");
        return;
    }

    if (head->roll == r)
    {
        temp = head;
        head = head->next;
        free(temp);
        printf("Deleted\n");
        return;
    }

    while (temp)
    {
        if (temp->roll == r)
        {
            prev->next = temp->next;
            free(temp);
            printf("Deleted\n");
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("Record Not Found\n");
}
