#include "search.h"

// Custom implementation of getline
int get_line(char **lineptr, size_t *n, FILE *stream){
    if (*lineptr == NULL || *n == 0){
        *n = 128;
        *lineptr = malloc(*n);
        if (*lineptr == NULL) return -1;
    }

    int i=0;
    int ch;
    while((ch =fgetc(stream)) != EOF){
        if((size_t)i+1>=*n){
            *n *=2;
            char *new_ptr = realloc(*lineptr, *n);
            if(new_ptr == NULL) return -1;
            *lineptr = new_ptr;
        }

        (*lineptr)[i++] = (char)ch;
    
        if(ch == '\n') break;
    
        if(ch == EOF && i==0) return -1;
    
    }
    
    (*lineptr)[i] ='\0';
    
    return (ssize_t)i;
}