#ifndef ARRAYLIST_H
#define ARRAYLIST_H

typedef struct {
    void **items;
    int size;
    int capacity;
} ArrayList;

ArrayList* arraylist_create();
void arraylist_add(ArrayList* list, void* item);
void* arraylist_get(ArrayList* list, int index);
void arraylist_free(ArrayList* list);

#endif
