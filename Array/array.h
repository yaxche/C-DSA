#ifndef ARRAY_H
#define ARRAY_H

#include<stdbool.h>

typedef struct
{
    int size;
    int capacity;
    int * data;
} array;

bool array_init(array * arr, int capacity);
void array_free(array * arr);
bool array_get(array * arr, int index, int * value);
bool array_push(array * arr, int value);
bool array_set(array * arr, int index, int value);
bool array_remove(array * arr, int index);
#endif
