#include "array.h"
#include<stdio.h>

int main() {
    array my_array = {0};
    array_init(&my_array, 10);
    int array_item = 0;
    array_push(&my_array, 1);
    array_push(&my_array, 2);
    array_push(&my_array, 3);
    array_push(&my_array, 4);
    array_push(&my_array, 5);
    array_push(&my_array, 1);
    array_push(&my_array, 2);
    array_push(&my_array, 3);
    array_push(&my_array, 4);
    array_push(&my_array, 5);
    array_set(&my_array, 6, 100);
    array_remove(&my_array, 3);
    printf("size: %d\n",my_array.size);
        for (int index = 0; index < my_array.size; index++) {
            array_get(&my_array, index, &array_item);
            printf("Index %d -> %d\n", index, array_item);
        }
    array_free(&my_array);
    
    return 0;
}