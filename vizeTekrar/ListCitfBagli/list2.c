#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
}Node;

Node* addFirst(Node* head, int data){
    Node *temp = memoryLocate();
    if(temp == NULL) return head;
    temp->data = data;
    temp->next = head;
    temp->prev = NULL;
    if(head != NULL){
        head->prev = temp;
    }
    return temp; 
}

Node* addLast(Node* head, int data){
    Node* temp = memoryLocate();
    if(temp == NULL){
        return head;
    }
    temp->data = data;
    temp->next = NULL;

    if(head == NULL){
        temp->prev = NULL;
        return temp;
    }
    Node* iter = head;
    while(iter->next != NULL) iter = iter->next;
    
    iter->next = temp;
    temp->prev = iter;

    return head;
}

Node* memoryLocate(){
    Node* temp = (Node*)malloc(sizeof(Node));
        if(temp == NULL){
            printf("Bellek Tahsil Edilemedi\n");
            return NULL;
        }
        temp->next = NULL;
        temp->prev = NULL;
        return temp;
}

Node* insertAt(Node* head, int index, int data){
    if(index < 0)
        return head;
    if(index == 0 || head == NULL)
        return addFirst(head, data);
    
    Node *iter = head;
    for(int i = 0; i < index; i++){
        if(iter->next == NULL){
            head = addLast(iter, data);
            return head;
        }
        iter = iter->next;
    }
    Node *temp = memoryLocate();
    temp->data = data;

    temp->next = iter->next;
    temp->prev = iter;
    if(iter->next != NULL)
        iter->next->prev = temp;
    iter->next = temp;
    return head;
}

Node* deleteLast(Node* head){
    if(head == NULL) return head;
    if(head->next == NULL){
        head = NULL;
        free(head);
        return NULL;
    }
    Node *iter = head;
    while(iter->next != NULL) iter = iter->next;
    iter->prev->next = NULL;
    free(iter);
}

Node* deleteFirst(Node *head){
    if(head == NULL){
        return NULL;
    }

    Node *iter = head;
    head = head->next;
    head->prev = NULL;
    free(iter);
    return head;
}

Node* deleteValue(Node *head, int data){
    Node *iter = head;
    while (iter != NULL && iter->data != data){
        iter = iter->next;
    }

    if(iter == NULL){
        return head;
    }

    if(iter == head){
        head = deleteFirst(head);
        return head;
    }        
    if(iter->next != NULL){
        iter->next->prev = iter->prev; 
    }
    iter->prev->next = iter->next;
    free(iter);
    return head;
}