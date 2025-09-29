#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include "arraylist.h"

typedef struct {
    char type[10];
    double temp;
    char user[50];
    char host[50];
} StatEntry;

void collect_stats(ArrayList* list, int interval, int number, int type_option) {
    srand(time(NULL));
    for(int i=0;i<number;i++) {
        StatEntry* entry = malloc(sizeof(StatEntry));
        if(type_option == 1) { entry->temp = 30 + rand()%71; snprintf(entry->type,10,"proc"); }
        else if(type_option == 2) { entry->temp = 30 + rand()%91; snprintf(entry->type,10,"video"); }
        else if(type_option == 3) { entry->temp = 30 + rand()%21; snprintf(entry->type,10,"hard"); }
        getlogin_r(entry->user,50);
        gethostname(entry->host,50);
        arraylist_add(list, entry);
        sleep(interval);
    }

    char* filename = getenv("FILE");
    if(!filename) filename = "./stats.txt";
    FILE* f = fopen(filename,"w");
    for(int i=0;i<list->size;i++) {
        StatEntry* e = arraylist_get(list,i);
        fprintf(f,"%s %.2f %s %s\n", e->type, e->temp, e->user, e->host);
        free(e);
    }
    fclose(f);
}
