#include "stackArrFonk.h"

Stack* push(Stack* stack, int variable){
    if(stack == NULL){
        stack = (Stack*)malloc(sizeof(Stack));
        stack->arr = NULL;
    }
    if(stack->arr == NULL){
        stack->capacity = 2;
        stack->top = -1;
        stack->arr = (int*)malloc(stack->capacity * sizeof(int));
    }
    
    if(stack->top == stack->capacity - 1){
        stack->capacity *= 2;
        int *temp = (int*)realloc(stack->arr, stack->capacity * sizeof(int));
        if(temp != NULL){
            stack->arr = temp;
        }
    }
    
    stack->arr[++stack->top] = variable;
    return stack;
}

int pop(Stack* stack){
    if(stack == NULL || stack->top == -1 || stack->arr == NULL){
        puts("Stack bos");
        return -1;
    }

    if(stack->capacity > 2 && stack->top + 1 < stack->capacity / 4){
        stack->capacity /= 2;
        int *temp = (int*)realloc(stack->arr, stack->capacity * sizeof(int));
        if(temp != NULL){
            stack->arr = temp; 
        }
    }

    return stack->arr[stack->top--];

}