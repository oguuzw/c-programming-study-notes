/*8. Çift yönlü bağlı listedeki sırasıyla en baştan ve sondan notları karşılaştırıp first<end olan düğümleri yer değiştiriniz. Bir düğümde öğrenci numarası, notu, adı ve soyadı yer alacaktır. */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct node {
    int sayi;
    struct node *next;
    struct node *prev;
}node;

node *node_olustur();
void node_yerlestir(node **ilk,node **son);
void yaz(node **ilk);
void karsilastir(node **ilk,node **son);

int main(){
    srand(time(NULL));
    node *ilk=NULL,*son=NULL;
    node_yerlestir(&ilk,&son);
    karsilastir(&ilk,&son);
}

/*7. Çift yönlü bağlı listedeki sırasıyla en baştan ve sondan sayıları karşılaştırıp first<end olan sayıları yer değiştiriniz.*/
node *node_olustur(){
    node *yeni=(node*)malloc(sizeof(node));
    yeni->sayi=rand()%11;
    yeni->next=NULL;
    yeni->prev=NULL;
    return yeni;
}

void node_yerlestir(node **ilk,node **son){
    printf("cift olacak sekilde bagli listenin uzunlugunu giriniz.");
    int uzunluk;
    while(1){
        scanf("%d",&uzunluk);
        if(uzunluk%2==1){
            printf("\ncift sayi giriniz.");
            continue;
        }
        break;
    }
    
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
        printf("|%d| <=> ",temp->sayi);
        temp=temp->next;
    }
    printf("NULL");
}

void karsilastir(node **ilk,node **son){
    node *bastan=*ilk,*sondan=*son;
    while(bastan!=sondan){
        if(bastan->sayi > sondan->sayi){
            if(bastan==*ilk){
                bastan->prev=(*son)->prev;
                sondan->next=(*ilk)->next;

                bastan->next=NULL;
                sondan->prev=NULL;

                bastan=sondan->next;
                sondan=bastan->prev;

                *son=bastan;
                *ilk=sondan;
            }else{
                node *gecici_bastan_next=bastan->next;
                node *gecici_bastan_prev=bastan->prev;

                bastan->next=sondan->next;
                bastan->prev=sondan->prev;

                sondan->next=gecici_bastan_next;
                sondan->prev=gecici_bastan_prev;

                bastan=bastan->next;
                sondan=sondan->prev;
            }
        }
    }
    printf("\n------- karsilastirma yapildiktan sonraki liste --------");
    yaz(ilk);
}