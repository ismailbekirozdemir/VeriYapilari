#include "stackArrFonk.h"

int main(){
    Stack* stack = NULL;

    printf("%d", pop(stack));
    stack = push(stack, 1);

    stack = push(stack, 2);
    
    stack = push(stack, 3);
    stack = push(stack, 4);
    printf("%d", pop(stack));

    return 0;
}