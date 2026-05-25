#include <stdio.h>
#include "student.h"

void add_student()
{
    Student s;

    FILE *fp = open_file("a");

    printf("Enter ID: ");
    scanf("%d", &s.id);

    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fprintf(fp,
            "%d %s %.2f\n",
            s.id,
            s.name,
            s.marks);

    fclose(fp);

    printf("Student record added successfully.\n");
}
