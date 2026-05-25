#include <stdio.h>
#include "student.h"

void search_student()
{
    int id;
    int found = 0;

    Student s;

    FILE *fp = open_file("r");

    printf("Enter Student ID to search: ");
    scanf("%d", &id);

    while (fscanf(fp,
                  "%d %s %f",
                  &s.id,
                  s.name,
                  &s.marks) != EOF)
    {
        if (s.id == id)
        {
            print_line();

            printf("Student Found\n");
            printf("ID    : %d\n", s.id);
            printf("Name  : %s\n", s.name);
            printf("Marks : %.2f\n", s.marks);

            print_line();

            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("Student not found.\n");
    }

    fclose(fp);
}
