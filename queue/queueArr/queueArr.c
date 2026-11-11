#include "queueArrFonk.h"
int main(){
    Queue kuyruk;
    kuyruk.boyut = 2, kuyruk.dizi = NULL, kuyruk.sira = 0, kuyruk.sirabasi = 0;
    printf("Boyut:%d sira:%d sirabasi:%d\n", kuyruk.boyut, kuyruk.sira, kuyruk.sirabasi);
    for(int i = 0; i < 10; i++){
        enque(&kuyruk, i);
    }
    printf("Boyut:%d sira:%d sirabasi:%d\n", kuyruk.boyut, kuyruk.sira, kuyruk.sirabasi);
    for(int i = 0; i < 6; i++){
        printf("%d\n", deque(&kuyruk));
    }
    printf("Boyut:%d sira:%d sirabasi:%d\n", kuyruk.boyut, kuyruk.sira, kuyruk.sirabasi);
    free(kuyruk.dizi);
    return 0;
}

