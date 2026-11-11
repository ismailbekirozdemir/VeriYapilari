#include "queueListFunc.h"
void enqueue(Ptrs* ptr, int data){
    Node* temp = (Node*)malloc(sizeof(Node));
    if(temp == NULL){
        printf("Bellek dolu!\n");
        return;
    }

    temp->data = data;
    temp->next = NULL;
    if(ptr->head == NULL){
        ptr->head = temp;
        ptr->last = temp;
    }
    else{
        ptr->last->next = temp;
        ptr->last = temp;
    }
}

int dequeue(Ptrs* ptr){
    if(ptr->head == NULL){
        printf("Kuyruk bos!\n");
        return INT_MAX;
    }

    Node* temp = ptr->head;
    int data = temp->data;
    ptr->head = ptr->head->next;

    if(ptr->head == NULL){
        ptr->last = NULL;
    }

    free(temp);
    return data;
}