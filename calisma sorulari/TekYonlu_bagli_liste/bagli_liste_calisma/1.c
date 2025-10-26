#include <stdio.h>
#include <stdlib.h>

struct kisi{
    char *isim;
    int yas;
};

int main(){
    struct kisi kisi_1;
    kisi_1.isim="ali";
    kisi_1.yas=20;

    printf("isim:%s     yas:%d",kisi_1.isim ,kisi_1.yas);
}