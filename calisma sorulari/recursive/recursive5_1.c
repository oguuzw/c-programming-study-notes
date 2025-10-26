#include <stdio.h>
/*
5. 10 adet tam sayı olan bir dizi içerisindeki tam sayılardan en büyük sayı ile en küçük sayı
arasındaki farkı bulan rekürsif fonksiyonu yazınız.
*/
int en_buyuk=0,en_kucuk=200000;
int fark(int dizi[],int n){
    if(n==0) return (en_buyuk-en_kucuk);
    if(dizi[n-1]>en_buyuk) en_buyuk=dizi[n-1];
    if(dizi[n-1]<en_kucuk) en_kucuk=dizi[n-1];
    fark(dizi,n-1);
}
int main(){
    int dizi[]={5,6,7,8,9,10,12,45,90};
    int n=sizeof(dizi)/sizeof(int);
    printf("fark:%d",fark(dizi,n));
}