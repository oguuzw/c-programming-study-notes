#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct node{
    int sayi;
    struct node *next;
}node;

node *sayiAl_dugumeEkle();
void listeyi_yaz(node *head);
void sirala(node *head);
node *ortalamdan_kucukleri_sil(node *head);
node *toplam_yeni_sayidan_buyuk_olunca_listeye_ekle(node *head);

int main(){
    node *head=sayiAl_dugumeEkle();
    printf("-------GIRIS---------");
    listeyi_yaz(head);
    sirala(head);
    //head=ortalamdan_kucukleri_sil(head);
    head=toplam_yeni_sayidan_buyuk_olunca_listeye_ekle(head);
    return 0;
}

node *sayiAl_dugumeEkle(){
    node *head=NULL;
    node *temp=NULL;
    int sayi;
    printf("sayi giriniz cikmak icin -1 basiniz.\n");
    while(1){
        scanf("%d",&sayi);
        if(sayi==-1){
            temp->next=head;
            break;
        }

        node *yeni=(node*)malloc(sizeof(node));
        yeni->sayi=sayi;
        
        if(head==NULL){
            head=yeni;
            temp=yeni;
        }else{
            temp->next=yeni;
            temp=yeni;
        }
    }
    return head;
}

void listeyi_yaz(node *head){
    printf("\n");
    node *temp=head;
    do{
        printf(" %d ->",temp->sayi);
        temp = temp->next;

    }while(temp != head);
}

void sirala(node *head){
    int gecici_sayi;
    while(1){
        node *temp=head;
        bool yer_degisti_mi=false; 
        do{
            if(temp->sayi > temp->next->sayi){
                gecici_sayi=temp->sayi;
                temp->sayi=temp->next->sayi;
                temp->next->sayi=gecici_sayi;

                yer_degisti_mi=true;
            }
            temp = temp->next;
        }while(temp->next!=head);
        if(yer_degisti_mi==false) break;
    }
    printf("\n------------KUCUKTEN BUYUGE SIRALANMIS LISTE---------------");
    listeyi_yaz(head);
}

node *ortalamdan_kucukleri_sil(node *head){
    node *temp=head;
    int toplam=0,sayac=0;
    do{
        toplam+=temp->sayi;
        sayac++;
        temp = temp->next;
    }while(temp!=head);
    
    int ortalama = toplam / sayac;
    printf("\ntoplam:%d  ortalama:%d",toplam,ortalama);

    node *temp2=head;
    node *prev=NULL;
    do{
        if(temp2->sayi <= ortalama){
            if(prev==NULL){
                head=temp2->next;
                free(temp2);
                temp2=head;
            }else{
                prev->next = temp2->next;
                free(temp2);
                temp2 = temp2->next;
            }
        }else{
            prev = temp;
            temp2 = temp2->next;
        }
    }while(temp2!=head);
    printf("\n----------ORTALAMADAN KUCUKLER SILINMIS LISTE-------------");
    listeyi_yaz(head);
    return head;
}

node *toplam_yeni_sayidan_buyuk_olunca_listeye_ekle(node *head){
    int yeni_sayi,toplam=0;
    printf("\nyeni bir sayi giriniz.");
    scanf( "%d",&yeni_sayi);
    node *temp=head;
    node *prev=NULL;
    do{ 
        toplam+=temp->sayi;
        if(toplam > yeni_sayi){
            node *yeni=(node*)malloc(sizeof(node));
            yeni->sayi= yeni_sayi;
            
            if(prev==NULL){
                head=yeni;
                yeni->next=temp;   
            }else{
                prev->next=yeni;
                yeni->next=temp;
            }
            break;
        }else{
            prev=temp;
            temp = temp->next;
        }
    }while(temp!=head);
    printf("\n----------YENI SAYI EKLENMIS LISTE------------");
    listeyi_yaz(head);
    return head;
}