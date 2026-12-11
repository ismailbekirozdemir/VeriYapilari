#include "binaryTree.h"

int main(){
    Tree* agac = NULL;
    inOrder(agac);
    if(ara(agac, 50)){
        printf("bulundu 50");
    }
    agac = ekle(agac, 5);
    agac = ekle(agac, 38);
    agac = ekle(agac, 50);
    agac = ekle(agac, 100);
    agac = ekle(agac, 20);
    agac = ekle(agac, 3);
    if(ara(agac, 38)){
        printf("bulundu 38");
    }
    if(ara(agac, 100)){
        printf("bulundu 100");
    }
    printf("MAX:%d MIN:%d\n", max(agac), min(agac));

    printf("\n\n\n");
    inOrder(agac);  
    return 0;
}