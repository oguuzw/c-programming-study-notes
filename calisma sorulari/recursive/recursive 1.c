#include <stdio.h>
/*
1. 10 adet tam sayi olan bir dizi icerisindeki en buyuk sayiyi bulan rekursif fonksiyonu
yaziniz.
*/

int en_buyuk_fonk(int dizi[],int n);
int main(){
    int dizi[]={1,2,3,4,5,23,4,3,1,55};
    int n=sizeof(dizi)/sizeof(int);
    printf("dizideki en buyuk sayi:%d",en_buyuk_fonk(dizi,n));
}

int en_buyuk_fonk(int dizi[],int n){
    if(n==1){
        return dizi[0];
    }
    int en_buyuk=en_buyuk_fonk(dizi,n-1);
    if(en_buyuk<dizi[n-1]){
        return dizi[n-1];
    }else{
        return en_buyuk;
    }
}