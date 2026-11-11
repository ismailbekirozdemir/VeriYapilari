#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
}Node;

Node* init(Node *head){
    free(head);
    return NULL;
}

bool isEmpty(Node* head){
    return head == NULL;
}

int getSize(Node *head){
    int sayac = 0;
    while(head != NULL){
        head = head->next;
        ++sayac;
    }
    return sayac;
}

Node* clear(Node* head){
    Node *temp = head;
    while(temp != NULL){
        head = head->next;
        free(temp);
        temp = head;
    }
    return head;
}

Node* insertLast(Node* head, int data){
    Node* temp = (Node*)malloc(sizeof(Node));
    if(temp == NULL){
        printf("Bellek ayrilamadi\n");
        return head;
    }
    temp->data = data;
    if(head == NULL){
        temp->prev = NULL;
        temp->next = NULL;
        return head = temp;
    }

    Node *iter = head;
    while(iter->next != NULL) iter = iter->next;
    temp->next = iter->next;
    if(iter->next != NULL) iter->next->prev = temp;
    iter->next = temp;
    temp->prev = iter;
    return head;
}

Node* insertFirst(Node* head, int data){
    Node *temp = (Node*)malloc(sizeof(Node));
    if(temp == NULL){
        printf("Bellek ayrilamadi\n");
        return head;
    } 
    temp->data = data;
    temp->prev = NULL;
    temp->next = head;
    head->prev = temp;

    return head = temp;
}

Node* insertAt(Node* head, int index, int data){
    if (index < 0) {
        return head;
    }

    if (index == 0 || head == NULL) {
        return insertFirst(head, data);
    }
    
    Node *iter = head;
    for(int i = 0; i < index; i++){
        iter = iter->next;
        if(iter == NULL){
            printf("Listede istediğiniz kadar index yok en sona ekleniyor\n");
            head = insertLast(head, data);
            return head;
        }
    }
    Node *temp = (Node*)malloc(sizeof(Node));
    if(temp == NULL){
        printf("Bellek ayrilamadi\n");
        return head;
    }
    temp->data = data;

    temp->next = iter->next;
    temp->prev = iter;
    if(iter->next != NULL)
        iter->next->prev = temp;
    iter->next = temp;

    return head;
}

Node* deleteByValue(Node* head, int data){
    Node *iter = head;
    while(iter->data != data && iter != NULL)
        iter = iter->next;
    if(iter == NULL){
        return head;
    }
    if(iter == head){ 
        head = deleteFirst(head);
        return head;
    }
    if(iter->next == NULL)
        iter->prev->next = NULL;
    else{
        iter->prev->next = iter->next;
        iter->next->prev = iter->prev;
    }
    free(iter);
    return head;
}

Node* deleteFirst(Node* head){
    if(head == NULL) return head;

    Node *iter = head;
    head = head->next;
    head->prev = NULL;
    free(iter);
    return head;
}

Node* deleteLast(Node* head){
    if(head == NULL){
        return head;
    }
    Node *iter = head;

    if(iter->next == NULL){
        head = NULL;
        free(iter);
        return head;
    }

    while (iter->next != NULL){
        iter = iter->next;
    }
    iter->prev->next = NULL;
    free(iter);
    return head;    
}