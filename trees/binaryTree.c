#include "binaryTree.h"

Tree* ekle(Tree* root, int data){
    if(root == NULL){
        Tree* tree = (Tree*)malloc(sizeof(Tree));
        tree->left = NULL;
        tree->right = NULL;
        tree->data = data;
        return tree;
    }

    if(data > root->data){
        root->right = ekle(root->right, data);
    }
    else{
        root->left = ekle(root->left, data);
    }
    return root;
}

bool ara(Tree* root, int aranan){
    if(root == NULL){
        puts("Agac bos!");
        return false;
    }

    while(root != NULL){
        if(root->data == aranan)    return 1;
        else if(aranan > root->data) root = root->right;
        else root = root->left;
    }
    return 0;
}

void yaz(Tree* root){
    if(root == NULL){
        return;
    }
    yaz(root->right);
    printf("%d\t", root->data);
    yaz(root->left);
}

int max(Tree* root){
    while(root->right != NULL)  root = root->right;
    return root->data;
}

int min(Tree* root){
    while(root->left != NULL)  root = root->left;
    return root->data;
}