#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node{
    char *sehir;
    int kargo_var_mi;
    float X;
    float Y;
    struct node *next;
}node;

void yaz(node *ilk);
node *dosyadan_bagli_listeye_sirayla();
node *en_yakin_sehirleri_sirala();
float tur_uzunlugu(node *ilk);
node *sehir_ekle(node *ilk);
node *kargo_olmayan_sehirleri_sil(node *ilk);

int main(){
    node *ilk;

    while(1){
        printf("\n----------------------");
        printf("\n1.listeyi olustur");
        printf("\n2.yeni sehir ekle");
        printf("\n3.sehir sil");
        printf("\n4.kargo olmayan sehirleri atla");
        printf("\n5.cikis");
        printf("\n----------------------\n");

        int secim;
        scanf("%d",&secim);
        switch(secim){
            case 1: ilk = en_yakin_sehirleri_sirala(); break;
            case 2: ilk = sehir_ekle(ilk); break;
    
            case 4: ilk = kargo_olmayan_sehirleri_sil(ilk); break;
            case 5: printf("\ncikis yapildi"); return 0;
            default : printf("\ngecersiz secim (1-5) arasi secim yapiniz"); break;
        }
    }
    return 0;
}

node *dosyadan_bagli_listeye_sirayla(){
    FILE *dosya = fopen("Sehirler.txt","r");
    if(dosya==NULL){
        printf("dosya acilmadi.");
        return NULL;
    } 

    node *ilk=NULL;
    node *temp=NULL;
    while(1){
        node *yeni = (node*)malloc(sizeof(node));
        yeni->sehir = (char*)malloc(50*sizeof(char));

        int okunan=fscanf(dosya,"%s %d %f %f",yeni->sehir,&yeni->kargo_var_mi,&yeni->X,&yeni->Y);

        if(okunan!=4){
            temp->next=ilk;
            break;
        }

        if(ilk==NULL){
            ilk=yeni;
            temp=yeni;
        }else{
            temp->next=yeni;
            temp=yeni;
        }
    }
    fclose(dosya);
    return ilk;
}

node *en_yakin_sehirleri_sirala(){ 
    node *ilk = dosyadan_bagli_listeye_sirayla();
    node *temp_i=ilk;
        
    do{
        node *en_yakin = NULL;
        node *en_yakin_onceki=NULL;
        node *temp_j = temp_i->next;
        node *onceki_j=temp_i;
        float en_yakin_uzaklik_degeri=200000;

        while(temp_j != ilk){
            float mesafe_X=temp_i->X - temp_j->X;
            float mesafe_Y=temp_i->Y - temp_j->Y;

            if(mesafe_X < 0) mesafe_X = - mesafe_X;
            if(mesafe_Y < 0) mesafe_Y = - mesafe_Y;

            if(mesafe_X + mesafe_Y < en_yakin_uzaklik_degeri){
                en_yakin_uzaklik_degeri = mesafe_X + mesafe_Y;
                en_yakin_onceki = onceki_j;
                en_yakin = temp_j;
            }

            onceki_j = temp_j;
            temp_j = temp_j->next;
        }

        if (en_yakin != NULL && temp_i->next != en_yakin) {
            en_yakin_onceki->next = en_yakin->next;
            en_yakin->next = temp_i->next;
            temp_i->next = en_yakin;
        }

        temp_i = temp_i->next;

    }while(temp_i!=ilk);

    printf("\n------------EN YAKINA GORE SIRALI--------------\n");
    yaz(ilk);
    printf("\n***tur uzunlugu: %.1f***",tur_uzunlugu(ilk));
    return ilk;
}

void yaz(node *ilk){
    node *temp=ilk;
    do{
        printf("%s -> ",temp->sehir);
        temp = temp->next;
    }while(temp!=ilk);

    tur_uzunlugu(ilk);
}

float tur_uzunlugu(node *ilk){
    node *temp=ilk;
    float tur_uzunlugu=0;
    do{
        float mesafe_X=temp->X - temp->next->X;
        float mesafe_Y=temp->Y - temp->next->Y;

        if(mesafe_X < 0) mesafe_X = - mesafe_X;
        if(mesafe_Y < 0) mesafe_Y = - mesafe_Y;
        tur_uzunlugu += mesafe_X + mesafe_Y;

        temp = temp->next;
    }while(temp!=ilk);
    return tur_uzunlugu;
}

node *sehir_ekle(node *ilk){
    node *yeni = (node*)malloc(sizeof(node));
    yeni->sehir = (char*)malloc(50*sizeof(char));

    printf("\nYeni sehri giriniz:");
    scanf("%s", yeni->sehir);
    printf("kargo_var_mi:");
    scanf("%d",&yeni->kargo_var_mi);
    printf("X degeri giriniz:");
    scanf("%f",&yeni->X);
    printf("Y degeri giriniz:");
    scanf("%f",&yeni->Y);

    node *en_iyi_nokta=ilk;
    float minimum_tur_uzunlugu=200000;

    node *temp=ilk;
    do {
        yeni->next = temp->next;
        temp->next = yeni;

        float yeni_tur = tur_uzunlugu(ilk);

        if (yeni_tur<minimum_tur_uzunlugu) {
            minimum_tur_uzunlugu=yeni_tur;
            en_iyi_nokta=temp;
        }
        temp->next = yeni->next;

        temp = temp->next;
    } while (temp != ilk);

    yeni->next = en_iyi_nokta->next;
    en_iyi_nokta->next = yeni;

    printf("\n----------yeni sehir eklenmis liste----------\n");
    yaz(ilk);
    printf("\n***tur uzunlugu: %.1f***",tur_uzunlugu(ilk));
    return ilk;
}


node *kargo_olmayan_sehirleri_sil(node *ilk){
    node *temp=ilk;
    node *onceki=NULL;
    do{
        if(temp->kargo_var_mi==0){
            if(onceki==NULL){
                ilk = temp->next;
                free(temp->sehir);
                free(temp);
                temp = ilk;
            }else{
                onceki->next = temp->next;
                free(temp->sehir);
                free(temp);
                temp = onceki->next;
            }
        }else{
            onceki = temp;
            temp = temp->next;
        }
    }while(temp!=ilk);
    printf("--------kargo olan sehirler-----------\n");
    yaz(ilk);
    printf("\n***tur uzunlugu: %.1f***",tur_uzunlugu(ilk));
    return ilk;
}
