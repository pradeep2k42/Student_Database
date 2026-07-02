#include "student.h"
void load_file(void)
{
    FILE *fp;
    ST *new, *last;

    fp = fopen("student.dat", "rb");

    if (fp == NULL)
    {
        return;
    }

    last = NULL;

    while (1)
    {
        new = (ST *)malloc(sizeof(ST));

        if (fread(new, sizeof(ST), 1, fp) != 1)
        {
            free(new);
            break;
        }

        new->next = NULL;

        if (head == NULL)
        {
            head = new;
            last = new;
        }
        else
        {
            last->next = new;
            last = new;
        }
    }

    fclose(fp);
}
