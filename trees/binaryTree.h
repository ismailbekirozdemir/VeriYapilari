#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

typedef struct BSTree{
    int data;
    struct BSTree* right;
    struct BSTree* left;
}Tree;

Tree* ekle(Tree*, int);
Tree* init(int data);
bool ara(Tree*, int);
void inOrder(Tree*);
void preOrder(Tree* root);
void postOrder(Tree* root);
int max(Tree*);
int min(Tree*);
Tree* delete(Tree* root, int data);
int height(Tree *root);