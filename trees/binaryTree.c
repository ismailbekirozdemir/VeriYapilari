#include "binaryTree.h"

Tree* ekle(Tree* root, int data){
    if(root == NULL){
        return init(data);
    }
    if(data >= root->data){
        root->right = ekle(root->right, data);
    }
    else if(data < root->data){
        root->left = ekle(root->left, data);
    }

    return root;
}

bool ara(Tree* root, int aranan){
    if(root == NULL){
        printf("Agac bos\n");
        return false;
    }

    if(aranan >= root->data && root != NULL){
        return ara(root->right, aranan);
    }
    else if(aranan < root->data && root != NULL){
        return ara(root->left, aranan);
    }
    return false;
}

void inOrder(Tree* root){
    if(root == NULL){
        return;
    }
    
    inOrder(root->left);
    printf("%d\n", root->data);
    inOrder(root->right);
}

void postOrder(Tree* root){
    if(root == NULL){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    printf("%d\n", root->data);
}

void preOrder(Tree* root){
    if(root == NULL){
        return;
    }
    
    printf("%d\n", root->data);
    preOrder(root->left);
    preOrder(root->right);
}

int max(Tree* root){
    if(root == NULL){
        return INT_MIN;
    }
    int max;
    while (root != NULL){
        max = root->data;
        root = root->right;
    }
    return max;
}

int min(Tree* root){
    if(root == NULL){
        return INT_MAX;
    }
    int min;
    while (root != NULL){
        min = root->data;
        root = root->left;
    }
    return min;
}

Tree* init(int data){
    Tree *temp = (Tree*)malloc(sizeof(Tree));
    if(temp == NULL){
        printf("Bellek ayrılamadı");
    }
    else{
        temp->data = data;
        temp->left = NULL;
        temp->right = NULL;
    }
    return temp;
}

Tree* delete(Tree* root, int data){
    if(root == NULL){
        return NULL;
    }

    if(data < root->data){
        Tree* temp = delete(root->left, data);
    }
    else if(data > root->data){
        Tree* temp = delete(root->right, data);
    }
    else{
        if(root->right == NULL && root->left == NULL){
            free(root);
            return NULL;
        }
        else if(root->left == NULL){
            Tree *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL){
            Tree *temp = root->left;
            free(root);
            return temp;
        }
        else{
            int sagMin = min(root->right);
            root->data = sagMin;
            root->right = delete(root->right, sagMin);
        }
    }
    return root;
}

int height(Tree *root){
    if(root == NULL){
        return -1;
    }

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if(leftHeight > rightHeight){
        return leftHeight + 1;
    }
    else{
        return rightHeight + 1;
    }
}
