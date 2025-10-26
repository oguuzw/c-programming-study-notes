#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

typedef struct node {
    int sayi;
    struct node *prev;
    struct node *next;
}node;

typedef struct dugum{
    char karakter;
    struct dugum *prev;
    struct dugum *next; 
}dugum;

void node_yerlestir(node **ilk,node **son);
node  *node_olustur(int sayi);
void yaz(node **ilk);
void sondan_kacinci_sirada(node **son);
void string_dugumu_olustur(dugum **ilk,dugum **son);
void palindromluk_kontrol(dugum **ilk,dugum **son);
void yaz_dugum(dugum *ilk);
void listeyi_kucukten_buyuge_sirala(node **ilk,node **son);
void alinan_sayiyi_sondan_dogru_konuma_ekle(node **ilk,node **son);
void tek_dugum_kalana_kadar_topla(node **ilk);

int main(){
    node *ilk=NULL,*son=NULL;
    node_yerlestir(&ilk,&son);  //1
    sondan_kacinci_sirada(&son);  //2

    dugum *ilk2=NULL,*son2=NULL;
    string_dugumu_olustur(&ilk2,&son2);  //3
    palindromluk_kontrol(&ilk2,&son2);   //3

    listeyi_kucukten_buyuge_sirala(&ilk,&son);  //4
    alinan_sayiyi_sondan_dogru_konuma_ekle(&ilk,&son);  //4

    tek_dugum_kalana_kadar_topla(&ilk);  //5
    return 0;
}

node  *node_olustur(int sayi){
    node *yeni=(node*)malloc(sizeof(node));
    yeni->sayi=sayi;
    yeni->next=NULL;
    yeni->prev=NULL;
    return yeni;
}

/*1. Asal sayi girilene kadar sayi girişine izin verecek şekilde çift yönlü bir bağli liste oluşturunuz.*/
void node_yerlestir(node **ilk,node **son){
    node *onceki=NULL;
    while(1){
        bool asal_mi=true;
        printf("\nsayi giriniz: ");
        int sayi;
        scanf("%d",&sayi);
        for(int i=2;i<=(sayi/2);i++){
            if(sayi%i==0){
                asal_mi=false;
            }
        }

        if(sayi==1) asal_mi=false;
        if(sayi<0) {
            printf("\npozitif sayi giriniz.");
            continue;
        }

        if(asal_mi==true){
            printf("\n%d sayisi asal oldugu icin liste sonlandirildi.",sayi);
            *son=onceki;
            yaz(ilk);
            return;
        }

        node *yeni=node_olustur(sayi);
        if(*ilk==NULL){
            *ilk=yeni;
        }else{
            yeni->prev=onceki;
            onceki->next=yeni;
        }
        onceki=yeni;
    }
}

void yaz(node **ilk){
    node *temp=*ilk;
    printf("\nNULL <=> ");
    while(temp!=NULL){
        printf("%d <=> ",temp->sayi);
        temp = temp->next;
    }
    printf("NULL");
}

/*2. Çift yönlü bir bağli liste kullanarak ilgili elemanin sondan kaçinci sirada olduğunu bulunuz.*/
void sondan_kacinci_sirada(node **son){
    printf("\nhangi sayinin sondan kacinci oldugunu bulmak istiyorsunuz.");
    int sayi;
    scanf("%d",&sayi);
    node *temp=*son;
    int sayac=1;
    while(temp!=NULL){
        if(temp->sayi==sayi){
            printf("%d sayisi sondan %d. sirada",sayi,sayac);
            return;
        }
        temp = temp->prev;
        sayac++;
    }
    printf("%d sayisi listede yok.",sayi);
}

/*3. Çift yönlü bağli liste yapisi ile girilen String bir ifadedeki her bir karakteri bir düğüme ekleyiniz. 
Eklenen string ifadenin palindrom olup/olmadiğini bulan bir fonksiyon yaziniz.*/

void string_dugumu_olustur(dugum **ilk,dugum **son){
    char string_ifade[100];
    printf("\nstring ifade giriniz : ");
    scanf("%s",string_ifade);

    dugum *onceki=NULL;
    char *ptr = string_ifade;

    while(*ptr != '\0'){
        dugum *yeni=(dugum*)malloc(sizeof(dugum));
        yeni->karakter=*ptr;
        ptr++;

        if(*ilk==NULL){
            *ilk=yeni;
            yeni->prev=NULL;
        }else{
            yeni->prev=onceki;
            onceki->next=yeni;
        }
        yeni->next=NULL;
        onceki=yeni;
    }
    *son=onceki;
    yaz_dugum(*ilk);
}

void palindromluk_kontrol(dugum **ilk,dugum **son){
    dugum *temp_ilk=*ilk;
    dugum *temp_son=*son;
    dugum *temp=*ilk;

    int uzunluk=0;
    while(temp!=NULL){
        uzunluk++;
        temp=temp->next;
    }

    int sayac_sondan=uzunluk;
    int sayac_bastan=1;
    while(sayac_bastan <= sayac_sondan){
        if(temp_ilk->karakter != temp_son->karakter){
            printf("\npalindrom degildir.");
            return;
        }

        temp_ilk = temp_ilk->next;
        temp_son = temp_son->prev;

        sayac_bastan++;
        sayac_sondan--;
    }
    printf("\npalindromdur");
}

void yaz_dugum(dugum *ilk) {
    dugum *temp = ilk;
    printf("\nNULL <=> ");
    while (temp != NULL) {
        printf("%c <=> ", temp->karakter);
        temp = temp->next;
    }
    printf("NULL\n");
}

/*4. Sıralı sayılardan oluşan çift yönlü bir  bağlı liste oluşturunuz. Bu listedeki sayılara sondan sırayı bozmayacak şekilde sayıyı ekleyiniz.*/
void listeyi_kucukten_buyuge_sirala(node **ilk,node **son){
    node *temp_i=*ilk;

    while(temp_i!=*son){
        node *temp_j=*ilk;
        while(temp_j!=*son){
            if(temp_j->sayi > temp_j->next->sayi){
                int gecici=temp_j->sayi;
                temp_j->sayi=temp_j->next->sayi;
                temp_j->next->sayi=gecici;
            }
            temp_j = temp_j->next;
        }
        temp_i = temp_i->next;
    }
    printf("\n--------kucukten buyuge siralanmis liste----------");
    yaz(ilk);
}

void alinan_sayiyi_sondan_dogru_konuma_ekle(node **ilk,node **son){
    printf("\nlisteye eklenecek sayiyi giriniz.");
    int sayi;
    scanf("%d",&sayi);

    node *temp=*son;
    while(temp!=NULL){
        if(temp==*son && sayi> temp->sayi){
            node *yeni=(node*)malloc(sizeof(node));
            yeni->sayi=sayi;
            yeni->next=NULL;

            (*son)->next=yeni;
            yeni->prev=*son;
            *son=yeni;
        }

        if(temp==*ilk && sayi < temp->sayi){
            node *yeni=(node*)malloc(sizeof(node));
            yeni->sayi=sayi;
            yeni->prev=NULL;

            (*ilk)->prev=yeni;
            yeni->next=*ilk;
            *ilk=yeni;
        }
    
        if(sayi < temp->sayi && sayi > temp->prev->sayi){
            node *yeni=(node*)malloc(sizeof(node));
            yeni->sayi=sayi;

            temp->prev->next=yeni;
            yeni->prev=temp->prev;
            temp->prev=yeni;
            yeni->next=temp;

        }
        temp = temp->prev;
    }
    printf("\nekleme yapildiktan sonra yeni sirali liste");
    yaz(ilk);
}

/*5. Dairesel  bir bağlı liste oluşturunuz. Tek eleman kalana kadar tüm sayıları toplayınız. Her bir 
toplamda toplanan sayının olduğu düğümü siliniz.*/
void tek_dugum_kalana_kadar_topla(node **ilk){
    node *temp=*ilk;
    while(temp->next != NULL){
        int gecici=temp->sayi;
        temp->next->sayi+=gecici;
        node *sonraki=temp->next;
        free(temp);
        temp = sonraki;
        *ilk=temp;
        temp->prev=NULL;
    }
    printf("\ntoplam");
    yaz(ilk);
}

