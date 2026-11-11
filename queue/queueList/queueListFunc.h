#include <stdio.h> 
#include <stdlib.h>

typedef struct queueList{
    int data;
    struct queueList *next;    
}Node; 

typedef struct Ptrs{
    struct queueList* head;
    struct queueList* last;
}Ptrs;

void enqueue(Ptrs*, int);
int dequeue(Ptrs*);