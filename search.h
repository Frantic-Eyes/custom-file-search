#ifndef SEARCH_H
#define SEARCH_H


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int search_in_file(const char *filename, const char *search_term);
int get_line(char **lineptr, size_t *n, FILE *stream);

#endif // SEARCH_H