#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct{
    char *ad;
    int birim_fiyat;
    int adet;
    int satis_fiyati;
    char *kategori;
    float kar_orani;
    struct dugum *next;
}dugum;

struct dugum *dosyayiOku_bagliListeOlustur_karOraniEkle();
void listele(dugum *ilk);
dugum *kategori_silme(dugum *ilk);
dugum *en_yuksek_kar_oranini_sil(dugum *ilk);
dugum *yeni_urun_ekle(dugum *ilk);
void satis_bilgisi_guncelle(dugum *ilk);
void cizgi();

int main(){
    cizgi();
    printf("\n1. Dosyayi Oku ve Bagli Listeyi Olustur");
    printf("\n2. Listele (urun Listesi) ve Toplam Kar Miktari");
    printf("\n3. Kategoriye Gore Tum urunleri Sil");
    printf("\n4. En yuksek Kar Orani Olan urunu Sil");
    printf("\n5. Istenilen Siraya Yeni urun Ekle");
    printf("\n6. urun Satis Fiyat Guncelle");
    printf("\n7. Cikis");
    cizgi();

    int secim;
    while(1){
        printf("\n(1-7) secim yapiniz : ");
        scanf("%d",&secim);
        switch(secim){
            case 1: struct dugum *ilk = dosyayiOku_bagliListeOlustur_karOraniEkle(); break;
            case 2: listele(ilk); break;
            case 3: ilk=kategori_silme(ilk); break;
            case 4: ilk=en_yuksek_kar_oranini_sil(ilk); break;
            case 5: ilk=yeni_urun_ekle(ilk); break;
            case 6: satis_bilgisi_guncelle(ilk); break;
            case 7: printf("\nmenuden cikis yapilmistir."); return 0;
            default : printf("\n1 den 7'ye kadar secim yapiniz."); break;
        }
    }
}

struct dugum *dosyayiOku_bagliListeOlustur_karOraniEkle(){  //1
    FILE *dosya=fopen("urun.txt","r");
    if(dosya==NULL) printf("dosya acilmadi");

    dugum *ilk=NULL;
    dugum *temp=NULL;
    int sayac=0;
    while(1){
        dugum *yeni=(dugum*)malloc(sizeof(dugum));
        yeni->ad = (char *)malloc(50*sizeof(char));
        yeni->kategori = (char *)malloc(50*sizeof(char));

        int okunan_sayisi = fscanf(dosya,"%s %d %d %d %s",
            yeni->ad,
            &yeni->birim_fiyat,
            &yeni->adet,
            &yeni->satis_fiyati,
            yeni->kategori
        );
    
        if(okunan_sayisi!=5) break;

        yeni->kar_orani= 100.0f * (yeni->satis_fiyati - yeni->birim_fiyat) / yeni->birim_fiyat;
        yeni->next=NULL;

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

//2
void listele(dugum *ilk){  
    int toplam_kar=0;
    dugum *temp=ilk;
    cizgi();
    while(temp!=NULL){
        printf("\n%s, %d, %d, %d, %s, %.2f",
        temp->ad,
        temp->birim_fiyat,
        temp->adet,
        temp->satis_fiyati,
        temp->kategori,
        temp->kar_orani    
        );
        toplam_kar+=(temp->satis_fiyati - temp->birim_fiyat)*temp->adet;
        temp=temp->next;
    }
    cizgi();
    printf("\nToplam kar miktari:%d",toplam_kar);
    cizgi();
    
}

void cizgi(){
    printf("\n---------------------------------------------");
}

//3
dugum *kategori_silme(dugum *ilk){
    char kategori[20];
    printf("\nhangi kategoriyi silmek istiyorsunuz.");
    printf("\nElektronik\nMobilya\nKitap\nEvAletleri\nGiyim\nBeyazEsya\nOyuncak");
    cizgi();
    printf("\nyaziniz: ");
    scanf("%s",kategori);

    if(kategori[0]> 97){
        kategori[0]-=32;
    }

    dugum *temp=ilk;
    dugum *onceki=NULL;
    while(temp!=NULL){
        if(strcmp(temp->kategori,kategori)==0){
            if(onceki==NULL){
                ilk=temp->next;
                free(temp);
                free(temp->ad);
                free(temp->kategori);
                temp=ilk;
            }else{
                onceki->next = temp->next;
                free(temp);
                free(temp->ad);
                free(temp->kategori);
                temp=onceki->next;
            }
        }else{
            onceki=temp;
            temp = temp->next;
        }
    }
    return ilk;
}

//4 
dugum *en_yuksek_kar_oranini_sil(dugum *ilk){
    int en_yuksek_kar_orani=0;
    char *en_yuksek_kar_ad;
    dugum *temp=ilk;
    while(temp!=NULL){
        if(temp->kar_orani > en_yuksek_kar_orani){
            en_yuksek_kar_orani = temp->kar_orani;
            en_yuksek_kar_ad=temp->ad;
        }
        temp = temp->next;
    }

    dugum *temp_silme=ilk;
    dugum *onceki=NULL;
    while(temp_silme!=NULL){
        if(strcmp(en_yuksek_kar_ad,temp_silme->ad)==0){
            if(onceki==NULL){
                ilk=temp_silme->next;
                free(temp_silme);
                free(temp_silme->ad);
                free(temp_silme->kategori);
                temp_silme=ilk;
            }else{
                onceki->next = temp_silme->next;
                free(temp_silme);
                free(temp_silme->ad);
                free(temp_silme->kategori);
                temp_silme=onceki->next;
            }
        }else{
            onceki=temp_silme;
            temp_silme = temp_silme->next;
        }
    }

    printf("\n\nen yuksek kar orani %d ile %s oldugu icin silindi",en_yuksek_kar_orani,en_yuksek_kar_ad);
    return ilk;
}

//5
dugum *yeni_urun_ekle(dugum *ilk){
    int sira,sayac=1;
    printf("\nhangi siraya yeni urun eklemek istiyorsunuz.");
    scanf("%d",&sira);

    dugum *temp=ilk;
    dugum *onceki=NULL;
    while(1){
        if(sira==sayac){
            dugum *yeni=(dugum*)malloc(sizeof(dugum));
            yeni->ad = (char *)malloc(50*sizeof(char));
            yeni->kategori = (char *)malloc(50*sizeof(char));
            
            printf("urun adi giriniz:");
            scanf("%s",yeni->ad);
            printf("birim fiyat giriniz:");
            scanf("%d",&yeni->birim_fiyat);
            printf("adet giriniz:");
            scanf("%d",&yeni->adet);
            printf("satis fiyati giriniz:");
            scanf("%d",&yeni->satis_fiyati);
            printf("kategori giriniz:");
            scanf("%s",yeni->kategori);
            yeni->kar_orani = 100.0f * (yeni->satis_fiyati - yeni->birim_fiyat) / yeni->birim_fiyat;
            yeni->next=NULL;
            
            if(onceki==NULL){
                ilk=yeni;
                yeni->next = temp;
            }else{
                onceki->next=yeni;
                yeni->next=temp;
            }
            break;
        }
        sayac++;
        onceki=temp;
        temp = temp->next;
    }
    return ilk;
}

//6
void satis_bilgisi_guncelle(dugum *ilk){
    int satir,sayac=1;
    printf("\nhangi satirin satis fiyatini guncellemek istiyorsunuz. ");
    scanf("%d",&satir);
    
    dugum *temp=ilk;
    while(1){
        if(satir==sayac){
            printf("\nyeni satis fiyati belirleyiniz: ");
            scanf("%d",&temp->satis_fiyati);
            temp->kar_orani = 100.0f * (temp->satis_fiyati - temp->birim_fiyat) / temp->birim_fiyat;
            break;
        }
        sayac++;
        temp = temp->next;
    }
}