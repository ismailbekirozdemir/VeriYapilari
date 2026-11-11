#ifndef stackArrFonk_h
#define stackArrFonk_h

#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int* arr;
    int top;
    int capacity;
}Stack;

Stack* push(Stack* , int);
int pop(Stack*);

#endif
