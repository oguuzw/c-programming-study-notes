#include <stdio.h>
/* 6. Klavyeden girilen sayinin kac basamak oldugunu bulan rekursif fonksiyonu yaziniz.*/
int sayac=0;
int basamak_sayisi(int sayi){
    if(sayi==0) return sayac;
    sayac++;
    basamak_sayisi(sayi/10);
}
int main(){
    int sayi;
    printf("sayi giriniz.");
    scanf("%d",&sayi);
    if(sayi==0){
        printf("girdiginiz sayi 1 basamakli");
    }else{
        printf("girdiginiz sayi %d basamakli",basamak_sayisi(sayi));
    }    
}