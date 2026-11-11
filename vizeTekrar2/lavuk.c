#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define SIZE 10

typedef struct singlenode{
    int data;
    struct singlenode* next;
}singleNode;

typedef struct doublenode{
    int data;
    struct doublenode *next;
    struct doublenode *prev;
}Doublenode;

typedef struct stackList{
    int count;
    struct singlenode *list;
}StackList;

typedef struct stackArr{
    int arr[SIZE];
    int top;
}StackArr;

typedef struct queueArr{
    int arr[SIZE];
    int cnt;
    int rear;
    int front;
}QueueArr;

typedef struct queueList{
    int cnt;
    singleNode *front;
    singleNode *rear;
}QueueList;


void initQL(QueueList *q){
    q->front = NULL;
    q->rear = NULL;
    q->cnt = 0;
}

void enqueue2(QueueList *q, int data){
    if(q->cnt == SIZE) return;

    singleNode *temp = (singleNode*)malloc(sizeof(singleNode));
    temp->data = data;
    temp->next = NULL;
    if(q->cnt == 0){
        q->front = q->rear = temp;
    }else{
        q->rear->next = temp;
        q->rear = temp;
    }
    q->cnt++;

}

int dequeue2(QueueList *q){
    if(q->cnt == 0) return INT_MIN;

    int data = q->front->data;
    singleNode *temp = q->front;
    q->front = q->front->next;
    q->cnt--;
    free(temp);

    if(q->cnt == 0)
        q->rear = NULL;

    return data;
}

void initQARR(QueueArr *q){
    q->cnt = 0;
    q->rear = -1;
    q->front = 0;
}

void enqueue(QueueArr *q, int data){
    if(q->cnt == SIZE) return;

    q->rear = (q->rear + 1) % SIZE;
    q->arr[q->rear] = data;
    q->cnt++;
}

int dequeue(QueueArr *q){
    if(q->cnt == 0) return INT_MIN;
    int data = q->arr[q->front];
    q->front = (q->front + 1) % SIZE;
    q->cnt--;
    return data;
}

void essah(singleNode **head){
    if(*head == NULL || (*head)->next == NULL) return;

    singleNode *iter = *head;
    while (iter->next->next != NULL) 
        iter = iter->next;

    singleNode *temp =  iter->next;
    iter->next = NULL;
    temp->next = *head;
    
    *head = temp;
}

void initStackArr(StackArr *s){
    s->top = -1;
}

void push(StackArr *s, int data){
    if(s->top == SIZE -1) return;

    s->arr[++s->top] = data;
 
}

int pop(StackArr *s){
    if(s->top == -1) return INT_MIN;

    return s->arr[s->top--] ;
    
}

void initStackList(StackList *s){
    s->count = 0;
    s->list = NULL;
}

void push2(StackList *s, int data){
    if(s->count == SIZE) return;

    s->count++;
    singleNode *temp = (singleNode*)malloc(sizeof(singleNode));
    temp->data = data;
    temp->next = s->list;
    s->list = temp;
}

int pop2(StackList *s){
    if(s->count == 0)
        return INT_MIN;
    s->count--;
    singleNode *temp = s->list;
    s->list = s->list->next;
    int data = temp->data;
    free(temp);
    return data;
}

Doublenode* addLast(Doublenode *head, int data){
    Doublenode *temp = (Doublenode*)malloc(sizeof(Doublenode));
    if(temp == NULL) return head;
    temp->data = data;
    temp->next = NULL;
    if(head == NULL){
        temp->prev = NULL;
        head = temp;
    }
    else{
        Doublenode *iter = head;
        while (iter->next != NULL){
            iter = iter->next;
        }
        temp->prev = iter;
        iter->next = temp;
    }
    return head;
}

Doublenode* addFirst(Doublenode *head, int data){
    Doublenode *temp = (Doublenode*)malloc(sizeof(Doublenode));
    temp->data = data;
    temp->prev = NULL;
    if(head == NULL){
        temp->next = NULL;
    }
    else{
        temp->next = head;
        head->prev = temp;
    }
    head = temp;
    return head;
}

Doublenode* delete(Doublenode* head, int data){
    if(head == NULL) return head;

    Doublenode *iter = head;
    while(iter != NULL && iter->data != data) 
        iter = iter->next;
    
    if(iter == NULL) return head;

    if(iter == head){
        head = head->next;
        if(head != NULL)
            head->prev = NULL;
    }else{
        iter->prev->next = iter->next;
        if(iter->next != NULL)
            iter->next->prev = iter->prev;
    }
    free(iter);
    return head;
}

singleNode* reverseIterative(singleNode* head){
    singleNode *curr = head;
    singleNode *nextNode = NULL, *prev = NULL;

    while (curr != NULL){
        nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    return prev;
}

singleNode* reverseRecursive(singleNode *head){
    if (head == NULL || head->next == NULL)
        return head;

    singleNode *newHead = reverse(head->next);

    head->next->next = head;

    head->next = NULL;

    return newHead;
}