#include <stdio.h>
#include <stdlib.h>
#include "parse_csv_line.h"

int main()
{
    char                fields[MAX_CSV_FIELDS][MAX_CSV_LINE];
    char                line[MAX_CSV_LINE];
    int                 i,n;

    strcpy(line, "Normal Field,\"Quoted Field\",\"Quoted field with \"\"stuff quoted\"\"\",\"1,234.56\"");

    n = parse_csv_line(line, fields, MAX_CSV_FIELDS);

    printf("Input line: %s\n", line);

    for(i=0; i<n; i++)
    {
        printf ("Field %d: %s\n", i, fields[i]);
    }

    return 0;
}
