#include <stdio.h>
#include <stdlib.h>

typedef struct Kisi{  //typedef ile var olan bir veri tipine yeni bir isim (takma ad) vermek için kullanilir. (Kisi) K buyuk
    char *isim;
    int yas;
}kisi ; //ozel olarak adlandirilan isim (kisi k kucuk)

int main(){
    struct Kisi kisi_1;

    kisi_1.isim="veli";
    kisi_1.yas=22;

    kisi* ptr_kisi = &kisi_1;
    printf("\nisim:%s yas:%d",ptr_kisi->isim,ptr_kisi->yas);  //-> operatoru bir struct pointer’i uzerinden struct’in elemanina erismek için kullanilir.
    
}
