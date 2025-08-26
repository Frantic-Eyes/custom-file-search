#include <stdio.h>
#include <stdlib.h>
#include "search.h"

int search_in_file(const char *filename, const char *search_term){
    FILE *fp = fopen(filename, "r");
    if (!fp){
        perror("Error opening file: No such file or directory");
        return -1;
    }

    char *line = NULL;
    size_t len = 0;
    ssize_t read;
    int line_number = 0, count = 0;

    while((read = get_line(&line, &len, fp)) != -1){
        line_number++;
        if(strstr(line, search_term) != NULL){
            printf("Found in %s at line %d: %s", filename, line_number, line);
            count++;
        }

    }
    
    free(line);
    fclose(fp);
    return count;
}