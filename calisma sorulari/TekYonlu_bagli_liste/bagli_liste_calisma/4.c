#include <stdio.h>
#include <stdlib.h>

typedef struct{  
    char *isim; //ilk yazilan structin adresiyle ayni olur
    int yas;
}kisi;

int main(){
    kisi kisi_1;

    kisi_1.isim="veli";
    kisi_1.yas=22;

    printf("\nstructin adresi:%x",&kisi_1); //8a3ff860
    printf("\nisim adresi:%x",&kisi_1.isim); //8a3ff860
    printf("\nyas adresi:%x",&kisi_1.yas); //8a3ff868
    
}
