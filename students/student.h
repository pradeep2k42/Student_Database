#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct student
{
    int roll;
    char name[30];
    float per;
    struct student *next;
} ST;


extern ST *head;


void stud_add(void);
void stud_del(void);
void stud_show(void);
void stud_mod(void);
void stud_save(void);
void load_file(void);
void sort_per(void);
void sort_name(void);
void sort_loadfile(void);


int get_roll(void);

#endif
