#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

typedef struct stack{
    int data[SIZE];
    int top;
}Stack;

Stack* push(Stack *s, int data){
    if(s->top == SIZE -1){
        return s;
    }
    s->data[++(s->top)] = data;
    return s;
}

int pop(Stack *s){
    if(s->top == -1)
        return -1;

    return s->data[(s->top)--];
}