
#include <string.h>

#ifndef MAX_CSV_LINE
#define MAX_CSV_LINE 4096
#endif

#ifndef MAX_CSV_FIELDS
#define MAX_CSV_FIELDS  16
#endif

#ifndef __PARSE_CSV_LINE_H__

// Remove surrounding quotes from a field, if present
void strip_quotes(char *s);

// Remove all commas from a number field
void remove_commas(char *s);

// Parse a CSV line into fields handling quoted fields and empty fields.
// Returns number of fields parsed (up to max_fields).
int parse_csv_line(const char *line, char fields[][MAX_CSV_LINE], int max_fields);

#endif