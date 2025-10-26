#include <stdio.h>
#include <stdlib.h>

typedef struct{  
    char *isim;
    int yas;
}kisi;

typedef struct{
    int numara;
    kisi *kisi_1;
}ogrenci;

int main(){
    ogrenci *ogrenci_1;
    ogrenci_1 = (ogrenci*)malloc(sizeof(ogrenci));

    ogrenci_1->kisi_1 = (kisi*)malloc(sizeof(kisi));
    
    ogrenci_1->numara=2005;
    ogrenci_1->kisi_1->isim="oguz";
    ogrenci_1->kisi_1->yas=20;

    printf("Ogrenci numara: %d\n", ogrenci_1->numara);
    printf("Ogrenci isim: %s\n", ogrenci_1->kisi_1->isim);
    printf("Ogrenci yas: %d\n", ogrenci_1->kisi_1->yas);
    
}
