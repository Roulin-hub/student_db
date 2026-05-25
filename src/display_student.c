#include <stdio.h>
#include "student.h"

void display_students()
{
    Student s;

    FILE *fp = open_file("r");

    print_line();

    printf("ID\tName\tMarks\n");

    print_line();

    while (fscanf(fp,
                  "%d %s %f",
                  &s.id,
                  s.name,
                  &s.marks) != EOF)
    {
        printf("%d\t%s\t%.2f\n",
               s.id,
               s.name,
               s.marks);
    }

    print_line();

    fclose(fp);
}
