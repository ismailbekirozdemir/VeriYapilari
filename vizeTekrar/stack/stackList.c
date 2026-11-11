#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
}Node;

typedef struct Stack{
    Node *top;
    int count;
}Stack;

Stack* push(Stack* stack, int data){
    Node *temp = (Node*)malloc(sizeof(Node));
    temp->data = data;
    temp->next = stack->top;
    stack->top = temp;
    stack->count++;
    return stack;
}

int pop(Stack* stack){
    if(stack->count == 0 || stack->top == NULL) 
        return -1;

    int data = stack->top->data;
    Node *temp = stack->top;
    stack->top = stack->top->next;
    stack->count--;
    free(temp);
    return data;
}