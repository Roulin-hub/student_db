#include <stdio.h>
#include <stdlib.h>
#include "student.h"

FILE *open_file(const char *mode)
{
    FILE *fp = fopen(FILE_NAME, mode);

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        exit(1);
    }

    return fp;
}
