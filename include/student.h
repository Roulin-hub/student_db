#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>

#define NAME_LEN 50
#define FILE_NAME "students.txt"

typedef struct
{
    int id;
    char name[NAME_LEN];
    float marks;
} Student;

void add_student();
void search_student();
void display_students();

FILE *open_file(const char *mode);

void print_line();

#endif
