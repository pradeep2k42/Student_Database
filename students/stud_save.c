#include "student.h"

void stud_save()
{
    FILE *fp;
    ST *temp = head;

    fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return;
    }

    while (temp)
    {
        fprintf(fp, "%d %s %.2f\n",
                temp->roll,
                temp->name,
                temp->per);

        temp = temp->next;
    }

    fclose(fp);

    printf("Saved in file\n");
}
