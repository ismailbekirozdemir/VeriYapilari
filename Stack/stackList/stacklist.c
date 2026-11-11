#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node* next;
}Node;

void ekle(Node**, int);
int cikar(Node**);

int main(){
    Node *head = NULL, *last = NULL;

    for (size_t i = 0; i < 10; i++){
        ekle(&last, i);
        if(head == NULL) head = last;
    }

    for(size_t i = 0; i < 10; i++){
        printf("%d\t", cikar(&head));
    }
    printf("\n");

    return 0;
}

void ekle(Node** stack, int data){
    if(*stack == NULL){
        *stack = (Node*)malloc(sizeof(Node));
        if(*stack == NULL){
            printf("Yer ayrilamadi!\n");
            return;
        }
        (*stack)->data = data;
        (*stack)->next = NULL;
        return;
    }

    Node* temp = (Node*)malloc(sizeof(Node));
    if(temp == NULL){
        printf("Yer ayrilamadi!\n");
        return;
    }
    temp->data = data;
    temp->next = NULL;
    (*stack)->next = temp;
    *stack = (*stack)->next;
}

int cikar(Node **stack){
    if(*stack == NULL){
        printf("Yigin bos!\n");
        return -1;
    }

    if((*stack)->next == NULL){
        int data = (*stack)->data;
        free(*stack);
        *stack = NULL;
        return data;
    }

    while ((*stack)->next->next != NULL){
        *stack = (*stack)->next;
    }
    Node *temp = (*stack)->next;
    int data = temp->data;
    free(temp);
    (*stack)->next = NULL;
    return data;
}