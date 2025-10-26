#include <stdio.h>
/*
8. Klavyeden girilen sayının basamak sayısındaki en büyük sayıyı yazdıran program
kodunu rekürsif fonksiyon kullanarak yazınız.
*/
int basamak_sayisi(int sayi){
    if(sayi==0){
        return 0;  
    }
    return 1+basamak_sayisi(sayi/10);
}
int en_buyuk_sayi(int basamak,int on_katlari){
    if(basamak==0){
        return 0;
    }
    return (9*on_katlari)+en_buyuk_sayi(basamak-1,on_katlari*10);
}
int main(){
    int sayi;
    printf("bir sayi giriniz.");
    scanf("%d",&sayi);
    printf("sayinin basamak sayisi %d  %d basamakli en buyuk sayi:%d",basamak_sayisi(sayi),basamak_sayisi(sayi),en_buyuk_sayi(basamak_sayisi(sayi),1));
}