#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

typedef struct node{
    int numara;
    int etiket_bilgisi;
    struct node *next;
    struct node *prev;
}node;

node *node_olustur();
void node_yerlestir(node **ilk,node **son);
void yaz(node **ilk);
void islemler(node **ilk,node **son);
bool bir_tane_eksi_bir_kaldi_mi(node **ilk);

int main(){
    srand(time(NULL));
    node *ilk=NULL,*son=NULL;
    node_yerlestir(&ilk,&son);
    islemler(&ilk,&son);
    return 0;
}

/*6. Numara ve etiket bilgisi olan Dairesel bir bağlı liste oluşturunuz. Numara kadar hareket edilecek ve ilgili düğüme gelindiğinde etiket bilgisi güncellenecektir. Güncel olmayan tek etiketli numarayı bulunuz.*/
node *node_olustur(){
    node *yeni=(node*)malloc(sizeof(node));
    yeni->numara=rand()%6;
    yeni->etiket_bilgisi=-1;
    yeni->next=NULL;
    yeni->prev=NULL;
    return yeni;
}

void node_yerlestir(node **ilk,node **son){
    printf("bagli listenin uzunlugunu giriniz.");
    int uzunluk;
    scanf("%d",&uzunluk);

    int sayac=0;
    node *onceki=NULL;
    while(sayac!=uzunluk){
        node *yeni=node_olustur();
        if(*ilk==NULL){
            *ilk=yeni;
        }else{
            onceki->next=yeni;
            yeni->prev=onceki;
        }
        onceki=yeni;
        *son=yeni;
        sayac++;
    }
    yaz(ilk);
}

void yaz(node **ilk){
    node *temp=*ilk;
    printf("\nNULL <=> ");
    while(temp!=NULL){
        printf("|%d,%d| <=> ",temp->numara,temp->etiket_bilgisi);
        temp=temp->next;
    }
    printf("NULL");
}

void islemler(node **ilk,node **son){
    node *temp=*ilk;
    
    while(bir_tane_eksi_bir_kaldi_mi(ilk) != true){
        int adim=temp->numara;
        int sayac=0;
        while(sayac!=adim){
            if(temp==*son){
                temp=*ilk;
            }else{
                temp=temp->next;
            }
            sayac++;
        }   

        while(1){
            if(temp->etiket_bilgisi==1){
                temp=temp->next;
            }else{
                break;
            }
        }

        temp->etiket_bilgisi=1;
    }
    printf("\n-------- Güncel olmayan tek etiketli numara ---------");
    yaz(ilk);
}

bool bir_tane_eksi_bir_kaldi_mi(node **ilk){
    node *temp=*ilk;
    int sayac=0;
    while(temp!=NULL){
        if(temp->etiket_bilgisi==-1){
            sayac++;
        }
        temp=temp->next;
    }

    if(sayac==1){
        return true;
    }else{
        return false;
    }
}

