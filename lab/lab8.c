#include <stdio.h>
#include <stdlib.h>

typedef struct kuyruk{
    int talep_numarasi;
    char kullanici_adi[100];
    int talep_tarihi;
    char destek_konusu[100];
    int aciliyet_durumu;
}kuyruk;

typedef struct yigin{
    char kitap_adi[100];
    char yazar_adi[100];
    int yayin_tarihi;
    char turu[100];
    int sayfa_sayisi;
    struct yigin *next;
}yigin;

int talep_ekle(int sayac,kuyruk **kuyruk_yardim_talepleri,kuyruk **ilk,kuyruk **son);
void yaz(yigin **ilk);

int main(){
    int sayac=0;
    kuyruk *kuyruk_ilk=NULL,*kuyruk_son=NULL,*kuyruk_yardim_talepleri[10];
    //sayac=talep_ekle(sayac,kuyruk_yardim_talepleri,&kuyruk_ilk,&kuyruk_son);

    yigin *yigin_ilk=NULL;
    yeni_kitap_ekle(&yigin_ilk);
    yeni_kitap_ekle(&yigin_ilk);
    yaz(&yigin_ilk);
    kitap_cikar(&yigin_ilk);
    yaz(&yigin_ilk);
    return 0;
}

int talep_ekle(int sayac,kuyruk **kuyruk_yardim_talepleri,kuyruk **ilk,kuyruk **son){

    printf("\n%d.yardim talebi",sayac+1);
    printf("\ntalep numarasi ");
    scanf("%d",&kuyruk_yardim_talepleri[sayac]->talep_numarasi);
    printf("\nkullanici adi :");
    scanf("%s",kuyruk_yardim_talepleri[sayac]->kullanici_adi);
    printf("\talep tarihi ");
    scanf("%d",&kuyruk_yardim_talepleri[sayac]->talep_tarihi);
    printf("destek konusu :");
    scanf("%s",kuyruk_yardim_talepleri[sayac]->destek_konusu);
    printf("aciliyet durumu (1: Acil, 2: Normal) ");
    scanf("%d",&kuyruk_yardim_talepleri[sayac]->aciliyet_durumu);

    if(*ilk==NULL){
        *ilk=kuyruk_yardim_talepleri[sayac];
        *son=kuyruk_yardim_talepleri[sayac];
    }else{
        *son=kuyruk_yardim_talepleri[sayac];
    }
    return sayac++;
}

void yeni_kitap_ekle(yigin **ilk){
    yigin *yeni=(yigin*)malloc(sizeof(yigin));
    yeni->next=NULL;

    printf("kitap adi : ");
    scanf("%s",yeni->kitap_adi);
    printf("\nyazar adi : ");
    scanf("%s",yeni->yazar_adi);
    printf("\nyayin tarihi : ");
    scanf("%d",&yeni->yayin_tarihi);
    printf("\nturu : ");
    scanf("%s",yeni->turu);
    printf("\nsayfa sayisi : ");
    scanf("%d",&yeni->sayfa_sayisi);

    if(*ilk==NULL){
        *ilk=yeni;
    }else{
        yeni->next=*ilk;
        *ilk=yeni;
    }
}

void kitap_cikar(yigin **ilk){
    yigin *silinecek=*ilk;
    yigin *sonraki=(*ilk)->next;

    free(silinecek);
    *ilk=sonraki;
}

void yaz(yigin **ilk){
    printf("\n");
    yigin *temp=*ilk;
    while(temp!=NULL){
        printf("%s ->",temp->kitap_adi);
        temp=temp->next;
    }
}