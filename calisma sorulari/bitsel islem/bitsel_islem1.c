#include <stdio.h>
/* 1. Kullanici tarafindan girilen pozitif bir sayinin ikili karşiligini dizi kullanarak gosteriniz ve bir
fonksiyon olarak tanimlayiniz*/
int sayac=0;
void ikilige_cevir(int sayi,int dizi[]){
    if(sayi==0) return;
    ikilige_cevir((sayi/2),dizi);
    dizi[sayac++]=sayi%2;
}
int main(){
    int sayi;
    int dizi[64];
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    ikilige_cevir(sayi,dizi);
    for(int i=0;i<sayac;i++){
        printf("%d",dizi[i]);
    }
}