#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

typedef struct queueArr
{
    /* data */
    int boyut;
    int sira;
    int sirabasi;
    int *dizi;
}Queue;

int deque(Queue*);
void enque(Queue*, int);
