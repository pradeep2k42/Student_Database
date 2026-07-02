#include "student.h"

void stud_mod(void)
{
    ST *temp;
    char ch, op;
    char name[30];
    int roll;
    float per;
    int found = 0;

    printf("\nR/r : Search by Roll Number");
    printf("\nN/n : Search by Name");
    printf("\nP/p : Search by Percentage");
    printf("\nEnter Your Choice : ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'R':
        case 'r':

            printf("Enter Roll Number : ");
            scanf("%d", &roll);

            temp = head;

            while(temp)
            {
                if(temp->roll == roll)
                {
                    found = 1;
                    break;
                }
                temp = temp->next;
            }

            if(found == 0)
            {
                printf("Record Not Found.\n");
                return;
            }
            break;

        case 'N':
        case 'n':

            printf("Enter Name : ");
            scanf("%s", name);

            temp = head;

            printf("\nMatching Records\n");
            printf("---------------------------------\n");
            printf("Roll\tName\tPercentage\n");
            printf("---------------------------------\n");

            while(temp)
            {
                if(strcmp(temp->name, name) == 0)
                {
                    printf("%d\t%s\t%.2f\n",
                           temp->roll,
                           temp->name,
                           temp->per);
                    found = 1;
                }
                temp = temp->next;
            }

            if(found == 0)
            {
                printf("No Record Found.\n");
                return;
            }

            printf("\nEnter Roll Number to Modify : ");
            scanf("%d", &roll);

            temp = head;
            while(temp)
            {
                if(temp->roll == roll)
                    break;
                temp = temp->next;
            }
            break;

        case 'P':
        case 'p':

            printf("Enter Percentage : ");
            scanf("%f", &per);

            temp = head;

            printf("\nMatching Records\n");
            printf("---------------------------------\n");
            printf("Roll\tName\tPercentage\n");
            printf("---------------------------------\n");

            while(temp)
            {
                if(temp->per == per)
                {
                    printf("%d\t%s\t%.2f\n",
                           temp->roll,
                           temp->name,
                           temp->per);
                    found = 1;
                }
                temp = temp->next;
            }

            if(found == 0)
            {
                printf("No Record Found.\n");
                return;
            }

            printf("\nEnter Roll Number to Modify : ");
            scanf("%d", &roll);

            temp = head;
            while(temp)
            {
                if(temp->roll == roll)
                    break;
                temp = temp->next;
            }
            break;

        default:
            printf("Invalid Choice.\n");
            return;
    }

    printf("\nN/n : Modify Name");
    printf("\nP/p : Modify Percentage");
    printf("\nEnter Your Choice : ");
    scanf(" %c", &op);

    switch(op)
    {
        case 'N':
        case 'n':

            printf("Enter New Name : ");
            scanf("%s", temp->name);

            printf("Name Updated Successfully.\n");
            break;

        case 'P':
        case 'p':

            printf("Enter New Percentage : ");
            scanf("%f", &temp->per);

            printf("Percentage Updated Successfully.\n");
            break;

        default:
            printf("Invalid Choice.\n");
            break;
    }
}
