#include <stdio.h>
#include <stdlib.h>
/*
1. int verilerden olusan bir bağli liste olusturunuz. -1 girilene kadar veri girisini sağlayiniz. ornek: 1, 10, 20, 50, 90, 12, 9
2. 1. Soruda olusturduğunuz bağli liste icinde yer alan sayilarin ortalamasini bulunuz.
3. Ortalamadan buyuk olan sayilari yeni bir bağli listeye gonderiniz ve ekrana yazdiriniz. 
4. Rekursif olarak bağli listeye yer alan sayilari tersten ekrana yazdiriniz.
5. Kullanicinin istediği siradaki elemani ekrana yazdiriniz.(ornek : 2.Eleman ise 10 yazdiriniz.) 
6. Kullanicinin istediği sayinin kacinci sirada olduğunu yazdiriniz.(ornek : 10 sayisi ise 2 siradadir seklinde yazdiriniz.)
7. cift sayi ikililerini ekrana yazdiriniz. 10-20, 50-90  seklinde.  İlk  bulduğu  ikiliyi  yazdiriniz. 20-50  ekran  ciktisi  olarak yazdirmayiniz.
8. Kullanici tarafindan girilen artis miktarina gore ekrana yazdiriniz. ornek: 3 ise , 3 ve 3’un katinda yer alan sayilari yazdiralim. Bu durumda 20 ve 12 yazdirilacaktir.
9. Bir sonraki sayi kendinden kucuk olduğu surece sayilari ekrana yazdiriniz. Varsa diğer sayi dizileri de yazdirilacaktir. Bu ornekte tek bir sayi dizisi bulunmaktadir. Sonuc: 1, 10, 20, 50, 90 olacaktir. cunku 1<10, 10<20, 20<50, 50<90
10. Girilen sayiya en yakin sayinin kacinci sirada ve hangi sayi olduğunu ekrana yazdiriniz. ornek: 22 sayisi 20 sayisina en yakindir ve bu sayi 3. siradadir.


*/
typedef struct{
    int data;
    struct node* next;
}node;

void tersten_yaz(node *liste){
    if(liste==NULL) return;
    tersten_yaz(liste->next);
    printf(" %d",liste->data);
}

int main(){
    node *head=NULL;
    node *tail=NULL;
    int sayi,sayac=0;
    float toplam=0;

    printf("sayi giriniz(cikmak icin -1'e basiniz)");
    while(1){
        scanf("%d",&sayi);

        if(sayi==-1) break;

        node *yeni = (node*)malloc(sizeof(node));
        yeni->data=sayi;
        yeni->next=NULL;

        if(head==NULL){  
            head=yeni;  //ilk dugum ise head degerini kaydet
            tail=yeni;  
        }else{
            tail->next=yeni;  //yeni olusan dugumun adresini bir oncekinin next kismina ekliyor
            tail=yeni;
        }
        toplam+=sayi;
        sayac++;
    }

    printf("girilen sayilar:");
    node *temp=head;
    while(temp!=NULL){
        printf(" %d",temp->data);
        temp=temp->next;
    }
    float ortalama=toplam/sayac;
    printf("\nortalama:%.2f",ortalama);

    node *ortalamadan_buyukler_head=NULL;
    node *ortalamadan_buyukler_tail=NULL;
    node *temp_1=head;
    while(temp_1!=NULL){
        if(temp_1->data > ortalama){
            node *ortalamadan_buyukler = (node*)malloc(sizeof(node));
            ortalamadan_buyukler->data=temp_1->data;
            ortalamadan_buyukler->next=NULL;

            if(ortalamadan_buyukler_head==NULL){
                ortalamadan_buyukler_head=ortalamadan_buyukler;
                ortalamadan_buyukler_tail=ortalamadan_buyukler;
            }else{
                ortalamadan_buyukler_tail->next=ortalamadan_buyukler;
                ortalamadan_buyukler_tail=ortalamadan_buyukler;
            }
        }
        temp_1 = temp_1->next;
    }

    printf("\n---------------------\nortalamadan buyukler:");
    node *temp_2=ortalamadan_buyukler_head;
    while(temp_2!=NULL){
        printf(" %d",temp_2->data);
        temp_2 = temp_2 -> next;
    }

    printf("\n-----------------------\nters hali:");
    tersten_yaz(head);

    //soru 5  kacinci elemanin degeri
    int kacinci_eleman,soru5_sayac=1;
    printf("\nkacinci elemanin degerini ogrenmek istiyorsunuz:");
    scanf("%d",&kacinci_eleman);
    
    node *soru5_temp=head;
    while(soru5_temp!=NULL){
        if(soru5_sayac==kacinci_eleman){
            printf("%d. elemanin degeri %d",kacinci_eleman,soru5_temp->data);
        }
        soru5_temp = soru5_temp->next;
        soru5_sayac++;
    }

    printf("\n-----------------------\n");
    //soru 6  hangi degerin sirasini
    int hangi_deger,soru6_sayac=1;
    printf("hangi degerin sirasini ogrenmek istiyorsunuz:");
    scanf("%d",&hangi_deger);
    node *soru6_temp=head;
    while(soru6_temp!=NULL){
        if(soru6_temp->data == hangi_deger){
            printf("%d degeri %d. sirada",hangi_deger,soru6_sayac);
            break;
        }
        soru6_temp = soru6_temp->next;
        soru6_sayac++;
    }

    printf("\n-----------------------\n");
    //soru7  cift sayi ikilileri
    node *soru7_temp=head;
    int ilk_deger;
    while(soru7_temp!=NULL){
        ilk_deger=soru7_temp->data;
        soru7_temp = soru7_temp->next;
        if(ilk_deger%2==0 && soru7_temp->data %2 ==0){
            printf("ilk cift sayi ikilisi:%d-%d",ilk_deger,soru7_temp->data);
            break;
        }
    }
    
    //soru 8 Kullanici tarafindan girilen artis miktarina gore ekrana yazdiriniz
    printf("\n-----------------------");
    int artis_miktari,soru8_sayac=1;
    printf("\nartis miktari giriniz:");
    scanf("%d",&artis_miktari);
    node *soru8_temp=head;
    while(soru8_temp!=NULL){
        if(soru8_sayac%artis_miktari==0){
            printf(" %d",soru8_temp->data);
        }
        soru8_temp=soru8_temp->next;
        soru8_sayac++;
    }

   /* 
   //soru 9 sonraki sayi kendinden kucuk olan sayilari ekrana yazdiriniz
    printf("\n-----------------------");
    printf("\nsonraki sayi kendinden kucuk olan sayilar:");
    int onceki_sayi;
    node *soru9_temp=head;
    while(soru9_temp!=NULL){
        onceki_sayi=soru9_temp->data;
        soru9_temp = soru9_temp->next;
        if(soru9_temp>onceki_sayi){
            printf(" %d",soru9_temp->data);
        }
    }
    */

    printf("\n-----------------------");
    //soru 10 en yakin sayi Örnek: 22 sayısı 20 sayısına en yakındır ve bu sayı 3. sıradadır.
    int girilen_sayi,fark,gercek_fark,soru10_sayac=1,sira,yakin_sayi;
    printf("\nen yakin icin sayi giriniz:");
    scanf( "%d",&girilen_sayi);
    node *soru10_temp=head;
    while(soru10_temp!=NULL){
        fark=soru10_temp->data - girilen_sayi;
        if(fark<0) fark=-fark;
        if(sayac==1 || gercek_fark>=fark){
            gercek_fark=fark; 
            sira=soru10_sayac;
            yakin_sayi=soru10_temp->data;
        }
        soru10_temp= soru10_temp->next;
        soru10_sayac++;
    }
    printf("%d sayisina en yakin sayi %d ve %d. sirada",girilen_sayi,yakin_sayi,sira);

    return 0;
}

