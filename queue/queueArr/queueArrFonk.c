#include "queueArrFonk.h"

void enque(Queue* queue,int veri){
    if(queue->dizi == NULL){
        queue->dizi = (int*)malloc(sizeof(int) * queue->boyut);
        if(queue->dizi == NULL){
            printf("Bellek dolu\n");
            return;
        }
    }

    if(queue->sira >= queue->boyut){
        int *temp = (int*)realloc(queue->dizi, sizeof(int) * queue->boyut * 2);
        if(temp == NULL){
            printf("Bellek dolu\n");
            return;
        }
        queue->boyut *= 2;
        queue->dizi = temp;
    }

    queue->dizi[queue->sira++] = veri;
}

int deque(Queue* queue){
    if(queue->sira == queue->sirabasi){
        printf("Sira bos");
        return INT_MAX;
    }

    int veri =  queue->dizi[queue->sirabasi++];

    if(queue->sira - queue->sirabasi <= queue->boyut / 4 && queue->boyut > 2){
        int* temp = (int*)malloc(sizeof(int) * queue->boyut / 2);

        if(temp == NULL){
            printf("Dizi kucultmede bir sorun yasandi\n");
            return INT_MAX;
        }
        
        for(int i = 0; i < queue->sira - queue->sirabasi; i++){
            temp[i] = queue->dizi[queue->sirabasi + i];
        }

        free(queue->dizi); 
        queue->sira -= queue->sirabasi;
        queue->boyut /= 2;
        queue->sirabasi = 0;
        queue->dizi = temp;
    }

    if (queue->sira == queue->sirabasi) {
        queue->sira = 0;
        queue->sirabasi = 0;
    }

    return veri;
}