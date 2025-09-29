#include <stdlib.h>
#include "arraylist.h"

#define INITIAL_CAPACITY 4

ArrayList* arraylist_create() {
    ArrayList* list = malloc(sizeof(ArrayList));
    list->size = 0;
    list->capacity = INITIAL_CAPACITY;
    list->items = malloc(sizeof(void*) * list->capacity);
    return list;
}

void arraylist_add(ArrayList* list, void* item) {
    if(list->size == list->capacity) {
        list->capacity *= 2;
        list->items = realloc(list->items, sizeof(void*) * list->capacity);
    }
    list->items[list->size++] = item;
}

void* arraylist_get(ArrayList* list, int index) {
    if(index < 0 || index >= list->size) return NULL;
    return list->items[index];
}

void arraylist_free(ArrayList* list) {
    free(list->items);
    free(list);
}
