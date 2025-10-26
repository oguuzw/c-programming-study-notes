#include <stdio.h>
#include <stdbool.h>
/*
9. int sayilar[]= { 1, 6, 5, 2, 1, 4, 2 }; 
Yukaridaki sayi dizisinde  kullanici tarafindan girilen sayiya denk gelen dizi icerisindeki 
sayilarin yerlerine -1 yerlestiren ve bu islemi tüm dizideki elemanlar -1 olana kadar devam 
ettiren ve böylece kac farkli sayi oldugunu bulan program kodunu yaziniz. Örnek: 2 girildi. Dizi: [1, 6, 5, -1, 1, 4, -1] 
            4 girildi. Dizi: [1, 6, 5, -1, 1, -1, -1] 
           5 girildi. Dizi: [1, 6, -1, -1, 1, -1, -1] 
....                      Dizi: [-1, -1, -1, -1, 1, -1, -1] 
 Sonuc: 5 farkli sayi bulunmaktadir
*/
bool hepsi_eksi_bir_mi(int sayilar[],int boyut);
int main(){
    int sayilar[]= {1,6,5,2,1,4,2};
    int *ptr=sayilar;
    int boyut=sizeof(sayilar)/sizeof(int);
    int sayi,sayac=0;
    while((hepsi_eksi_bir_mi(sayilar,boyut)!=true)){
        bool sayildi_mi=false;
        printf("sayi giriniz:");
        scanf("%d",&sayi);

        for(int i=0;i<boyut;i++){
            if(*(ptr+i)==sayi){
                *(ptr+i)=-1;
                if(sayildi_mi==false){
                    sayac++;
                    sayildi_mi=true;
                }
            }
        }
    }
    printf("%d farkli sayi vardir",sayac);
}
bool hepsi_eksi_bir_mi(int sayilar[],int boyut){
    int *ptr=sayilar;
    for(int i=0;i<boyut;i++){
        if(*(ptr+i)!=-1)
        return false; 
    }
    return true;
}