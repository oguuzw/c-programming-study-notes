#include <stdio.h>
/*
8. Klavyeden girilen sayının basamak sayısındaki en büyük sayıyı yazdıran program
kodunu rekürsif fonksiyon kullanarak yazınız.
*/
int sayac=0;
int basamak(int sayi){
    if(sayi==0) return sayac;
    sayac++;
    basamak(sayi/10);
}
int main(){
    int sayi;
    printf("bir sayi giriniz.");
    scanf("%d",&sayi);
    int n=basamak(sayi); //basamak sayisi

    int en_buyuk_sayi;
    for(int i=0;i<n;i++){
        en_buyuk_sayi*=10;
        en_buyuk_sayi+=9; 
    }    
    printf("basamak:%d  sayi:%d",n,en_buyuk_sayi);
}