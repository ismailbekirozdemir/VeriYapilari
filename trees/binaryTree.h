#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct BSTree{
    int data;
    struct BSTree* right;
    struct BSTree* left;
}Tree;

Tree* ekle(Tree*, int);
bool ara(Tree*, int);
void yaz(Tree*);
int max(Tree*);
int min(Tree*);