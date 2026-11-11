#include "queueListFunc.h"

int main(){
   Node* head = NULL;
   Ptrs ptrs;
   ptrs.head = NULL;
   ptrs.last = NULL;

   for(int i = 0; i < 10; i++){
        enqueue(&ptrs, i * 10);
   }
   for(int i = 0; i < 10; i++){
        printf("%d\n", dequeue(&ptrs));
   }
    return 0;
}