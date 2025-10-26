#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
bool hepsi_sayildi_mi_sayilar(bool *hepsi_sayildi_mi_sayilar);
bool hepsi_sayidi_mi_operatorler(bool *hepsi_sayidi_mi_operatorler);
int main(){
    srand(time(NULL));
    int sayilar[]={1,2,3,4,5,6,7,8,9};
    int *ptr_sayilar=sayilar;
    bool sayildi_mi_sayilar[9]={false};
    bool *ptr_sayildi_mi_sayilar=sayildi_mi_sayilar;

    char operatorler[]={'+','-','*','/'};
    char *ptr_operatorler=operatorler;
    bool sayildi_mi_operatorler[4]={false};
    bool *ptr_sayildi_mi_operatorler=sayildi_mi_operatorler;

    char sonuc_char[100];
    char *ptr_sonuc_char=sonuc_char;
    double sonuc_double;

    bool ilk_sayi_mi=true;
    int sonuc_char_sayac=0;

    int sayi_or_operator;
    int art_arda_gelen_kacinci_sayi=0;
    int art_arda_gelen_kacinci_operator=0;
    int sayi_index;
    int operator_index;
    int operatorlerin_en_az_bir_kez_kullanilmasi_sayac=0;
    double matematiksel_sonuc=0;
    int matematiksel_sonuca_eklenecek_sayi;
    int iki_basamaklilar_icin_ilk_basamak;

   while(hepsi_sayildi_mi_sayilar(ptr_sayildi_mi_sayilar)!=true){
    sayi_or_operator=rand()%2; //0 ise sayi 1 ise operator

    if(ilk_sayi_mi==true) sayi_or_operator=0;

    if(art_arda_gelen_kacinci_sayi==2){
        sayi_or_operator=1;
        art_arda_gelen_kacinci_sayi=0;
    }
    if(art_arda_gelen_kacinci_operator==1){
        sayi_or_operator=0;
        art_arda_gelen_kacinci_operator=0;
    }
    
    if(sayi_or_operator==0){

        do{
            sayi_index=rand()%9;
            if(*(ptr_sayildi_mi_sayilar+sayi_index)==true){
                continue;
            }else{
                break;
            }
        }while(1);

        art_arda_gelen_kacinci_sayi++;

        if(art_arda_gelen_kacinci_sayi==2){
            matematiksel_sonuca_eklenecek_sayi=(10*iki_basamaklilar_icin_ilk_basamak)+*(ptr_sayilar+sayi_index);
        }else{
            matematiksel_sonuca_eklenecek_sayi=*(ptr_sayilar+sayi_index);
        }

        if(ilk_sayi_mi==true){
            matematiksel_sonuc=*(ptr_sayilar+sayi_index);
            ilk_sayi_mi=false;
        }else{
            if(art_arda_gelen_kacinci_sayi==2){
                switch(*(ptr_operatorler+operator_index)){
                    case '+': matematiksel_sonuc-=iki_basamaklilar_icin_ilk_basamak; break;
                    case '-': matematiksel_sonuc+=iki_basamaklilar_icin_ilk_basamak; break;
                    case '*': matematiksel_sonuc/=iki_basamaklilar_icin_ilk_basamak; break;
                    case '/': matematiksel_sonuc*=iki_basamaklilar_icin_ilk_basamak; break;
                }
                art_arda_gelen_kacinci_operator=0;
            }
            switch (*(ptr_operatorler+operator_index)){
                case '+': matematiksel_sonuc+=matematiksel_sonuca_eklenecek_sayi; break;
                case '-': matematiksel_sonuc-=matematiksel_sonuca_eklenecek_sayi; break;
                case '*': matematiksel_sonuc*=matematiksel_sonuca_eklenecek_sayi; break;
                case '/': matematiksel_sonuc/=matematiksel_sonuca_eklenecek_sayi; break;
            }
        }

        *(sonuc_char+sonuc_char_sayac++)=*(ptr_sayilar+sayi_index)+48; 
        *(ptr_sayildi_mi_sayilar+sayi_index)=true;
        iki_basamaklilar_icin_ilk_basamak=*(ptr_sayilar+sayi_index);

    }else if(sayi_or_operator==1){

        art_arda_gelen_kacinci_sayi=0;

        do{
            operator_index=rand()%4;
            if(operatorlerin_en_az_bir_kez_kullanilmasi_sayac==4) break;
            if(*(ptr_sayildi_mi_operatorler+operator_index)==true){
                continue;
            }else{
                operatorlerin_en_az_bir_kez_kullanilmasi_sayac++;
                break;
            }
        }while(1);

        *(ptr_sonuc_char+sonuc_char_sayac++)=*(ptr_operatorler+operator_index);
        *(ptr_sayildi_mi_operatorler+operator_index)=true;
        art_arda_gelen_kacinci_operator++;
    }
   }

   *(ptr_sonuc_char+sonuc_char_sayac)='\0';
   
   printf("string sonuc:%s\n",sonuc_char);

   char harf='a';
   int yazdirma_sayaci=0,yazdirma_operator_sayac=0;
   while(*(ptr_sonuc_char+yazdirma_sayaci)!='\0'){ 

    if(yazdirma_sayaci==0){
        printf("\n%c =",harf);
    }else{
        harf++;
        printf("\n%c = %c",harf,harf-1);
    }

    while(*(ptr_sonuc_char+yazdirma_sayaci)!='\0'){
        printf(" %c",*(ptr_sonuc_char+yazdirma_sayaci++));
        if((*(ptr_sonuc_char+yazdirma_sayaci)=='+' || *(ptr_sonuc_char+yazdirma_sayaci)=='-' || *(ptr_sonuc_char+yazdirma_sayaci)== '*' || *(ptr_sonuc_char+yazdirma_sayaci)=='/')){
            yazdirma_operator_sayac++;
            if(yazdirma_operator_sayac==2){
                yazdirma_operator_sayac=1;
                break;
            }
        }
    }

   }

   printf("\n\nmatematiksel sonuc:%.2lf",matematiksel_sonuc);
   
    return 0;
}

bool hepsi_sayildi_mi_sayilar(bool *hepsi_sayildi_mi_sayilar){
    for(int i=0;i<9;i++){
        if(*(hepsi_sayildi_mi_sayilar+i)==false){
            return false;
        }
    }
    return true;
}

bool hepsi_sayidi_mi_operatorler(bool *hepsi_sayidi_mi_operatorler){
    for(int i=0;i<4;i++){
        if(*(hepsi_sayidi_mi_operatorler+i)==false){
            return false;
        }
    }
    return true;
}