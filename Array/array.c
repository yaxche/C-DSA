#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include "array.h"

bool array_init(array * arr, int capacity) {
    if (arr == NULL) { return false; }
    if (capacity <= 0) { return false; }
    if (arr->data != NULL) { return false; }
    arr->data = malloc(capacity * sizeof(int));
    if (arr->data == NULL) {
        return false;
    }
    arr->capacity = capacity;
    arr->size = 0;
    return true;
}   

void array_free(array * arr) {
    if (arr != NULL) {
        if (arr->data != NULL) {
            free(arr->data);
        }
        arr->data = NULL;
        arr->size = 0;
    }
}

bool array_get(array * arr, int index, int * value) {
    if (arr == NULL) { return false; }
    if (value == NULL) { return false; }
    if (index < 0 || index >= arr->size) { return false; }
    *value = *(arr->data + index);
    return true;
}

bool array_push(array * arr, int value) {
    if (arr == NULL) { return false; }
    if (arr->data == NULL) { return false; }
    if (arr->size == arr->capacity) { return false; }
    *(arr->data + arr->size) = value; 
    arr->size++;
    return true;
}

bool array_set(array * arr, int index, int value) {
    if (arr == NULL) { return false; }
    if (arr->data == NULL) { return false; }
    if (index < 0 || index >= arr->size) { return false; }
    *(arr->data + index) = value;
    return true; 
}

bool array_remove(array * arr, int index) {
    if (arr == NULL) { return false; }
    if (arr->data == NULL) { return false; }
    if (index < 0 || index >= arr->size) { return false; }
    for (int i = index; i < arr->size - 1; i++) {
        *(arr->data + i) = *(arr->data + (i + 1));
    }
    arr->size--;
    return true;
}
