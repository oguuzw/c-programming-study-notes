#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int data;
    struct node *next;  
}node;

int main(){
    int sayi;
    node *head=NULL;
    node *tail=NULL;
    printf("tam sayi giriniz.(cikmak icin -1 giriniz)\n");
    while(1){
        scanf("%d",&sayi);
        if(sayi==-1) break;

        node *yeni=(node*)malloc(sizeof(node));
        yeni->data=sayi;
        yeni->next=NULL;

        if(head==NULL){
            head=yeni;
            tail=yeni;
        }else{
            tail->next=yeni;
            tail=yeni;
        }
    }

    node *temp=head;

    node *cift_head=NULL;
    node *cift_tail=NULL;
    
    node *tek_head=NULL;
    node *tek_tail=NULL;

    int tek_sayac=0,cift_sayac=0;

    while(temp!=NULL){
        if(temp->data % 2 == 0){
            node *cift=(node*)malloc(sizeof(node));
            cift->data=temp->data;
            cift->next=NULL;

            if(cift_head==NULL){
                cift_head=cift;
                cift_tail=cift;
            }else{
                cift_tail->next=cift;
                cift_tail=cift;
            }
            cift_sayac++;
        }else{
            node *tek=(node*)malloc(sizeof(node));
            tek->data=temp->data;
            tek->next=NULL;

            if(tek_head==NULL){
                tek_head=tek;
                tek_tail=tek;
            }else{
                tek_tail->next=tek;
                tek_tail=tek;
            }
            tek_sayac++;
        }
        temp = temp->next;
    }

    node *listeyi_yazma_temp=head;
    printf("liste:");
    while(listeyi_yazma_temp!=NULL){
        printf(" %d ->",listeyi_yazma_temp->data);
        listeyi_yazma_temp = listeyi_yazma_temp->next;
    }
    printf(" NULL");

    node *ciftleri_yazma_temp=cift_head;
    printf("\ncift liste:");
    while(ciftleri_yazma_temp != NULL){
        printf(" %d ->",ciftleri_yazma_temp->data);
        ciftleri_yazma_temp = ciftleri_yazma_temp->next;
    }
    printf(" NULL");


    node *tekleri_yazma_temp=tek_head;
    printf("\ntek liste:");
    while(tekleri_yazma_temp != NULL){
        printf(" %d ->",tekleri_yazma_temp->data);
        tekleri_yazma_temp = tekleri_yazma_temp->next;
    }
    printf(" NULL\n");

    printf("\ncift liste icin dugum sayisi: %d",cift_sayac);
    printf("\ntek liste icin dugum sayisi: %d",tek_sayac);

    return 0;
}