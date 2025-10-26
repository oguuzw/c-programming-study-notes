#include <stdio.h>
/* 1. Kullanici tarafindan girilen pozitif bir sayinin ikili karşiligini dizi kullanarak gosteriniz ve bir
fonksiyon olarak tanimlayiniz*/
void ikilige_cevir(int sayi,int dizi[]){ 
    int index=0;
    while(sayi>0){
        dizi[index++]=sayi%2;
        sayi/=2;
    }
    for(int i=index-1;i>=0;i--){
        printf("%d",dizi[i]);
    }
}
int main(){
    int sayi;
    int dizi[32];
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    ikilige_cevir(sayi,dizi);
}