#include "student.h"

ST *head = NULL;

int main()
{
    char ch, op;

    while (1)
    {
        printf("\n***** STUDENT RECORD MENU *****\n");
        printf("A/a : Add new record\n");
        printf("D/d : Delete a record\n");
        printf("S/s : Show the list\n");
        printf("M/m : Modify a record\n");
        printf("V/v : Save\n");
        printf("T/t : Sort the list\n");
        printf("L/l : Delete all records\n");
        printf("R/r : Reverse the list\n");
        printf("E/e : Exit\n");

        printf("\nEnter your choice: ");
        scanf(" %c", &ch);

        switch (ch)
        {
            case 'A':
            case 'a':
                stud_add();
                break;

            case 'D':
            case 'd':
                stud_del();
                break;

            case 'S':
            case 's':
                stud_show();
                break;

            case 'M':
            case 'm':
                stud_mod();
                break;

            case 'V':
            case 'v':
                stud_save();
                break;

            case 'T':
            case 't':
                printf("\nN/n : Sort by Name\n");
                printf("P/p : Sort by Percentage\n");
                printf("Enter your option: ");
                scanf(" %c", &op);

                if (op == 'N' || op == 'n')
                    sort_name();
                else if (op == 'P' || op == 'p')
                    sort_per();
                break;

            case 'E':
            case 'e':
                exit(0);

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}
