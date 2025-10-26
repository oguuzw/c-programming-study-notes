#include <stdio.h>
#include <stdlib.h>

typedef struct Kisi{  //typedef ile var olan bir veri tipine yeni bir isim (takma ad) vermek için kullanilir. (Kisi) K buyuk
    char *isim;
    int yas;
}kisi ; //ozel olarak adlandirilan isim (kisi k kucuk)

typedef struct Ogrenci{
    int ogrenci_num;
    struct Kisi kisi_1 ; //ic ice struct 
} ogrenci ;

void yaz(struct Kisi kisi_1);
void ogrenciyi_yaz(struct Ogrenci ogrenci_1);

int main(){
    struct Kisi kisi_1;
    struct Ogrenci ogrenci_1;
    yaz(kisi_1);
    ogrenciyi_yaz(ogrenci_1);
    
    kisi* ptr_kisi = &kisi_1;
    printf("\nisim:%s yas:%d",ptr_kisi->isim,ptr_kisi->yas);  //-> operatoru bir struct pointer’i uzerinden struct’in elemanina erismek için kullanilir.
}

void yaz(struct Kisi kisi_1){
    kisi_1.isim="ali";
    kisi_1.yas=20;
    printf("isim:%s yas:%d",kisi_1.isim,kisi_1.yas);
}

void ogrenciyi_yaz(struct Ogrenci ogrenci_1){

    ogrenci_1.kisi_1.isim="oguz";
    ogrenci_1.kisi_1.yas=19;
    ogrenci_1.ogrenci_num=241229033;

    printf("\nisim:%s yas=%d numara:%d",ogrenci_1.kisi_1.isim,ogrenci_1.kisi_1.yas,ogrenci_1.ogrenci_num);
}