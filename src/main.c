#include <stdio.h>
#include <stdlib.h>
#include <getopt.h>
#include "arraylist.h"

void collect_stats(ArrayList* list, int interval, int number, int type_option);

int main(int argc, char** argv) {
    int interval=1, number=5, type_option=1;
    int opt;
    struct option longopts[] = {
        {"proc", no_argument, 0, 'p'},
        {"video", no_argument, 0, 'v'},
        {"hard", no_argument, 0, 'h'},
        {"time", required_argument, 0, 't'},
        {"number", required_argument, 0, 'n'},
        {0,0,0,0}
    };

    while((opt=getopt_long(argc, argv, "pvht:n:", longopts, NULL))!=-1){
        switch(opt){
            case 'p': type_option=1; break;
            case 'v': type_option=2; break;
            case 'h': type_option=3; break;
            case 't': interval=atoi(optarg); break;
            case 'n': number=atoi(optarg); break;
            default: printf("Usage: ...\n"); return 1;
        }
    }

    ArrayList* list = arraylist_create();
    collect_stats(list, interval, number, type_option);
    arraylist_free(list);
    printf("Stats collected!\n");
    return 0;
}
