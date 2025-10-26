#include <stdio.h>
/*
5. 10 adet tam sayı olan bir dizi içerisindeki tam sayılardan en büyük sayı ile en küçük sayı
arasındaki farkı bulan rekürsif fonksiyonu yazınız.
*/
int buyukk=0,kucukk=20000000;
int buyuk(int dizi[],int n){
    if(n==0){
        return buyukk;
    }
    if(dizi[n-1]>buyukk){
        buyukk=dizi[n-1];
    }
    buyuk(dizi,n-1);
}
int kucuk(int dizi[],int n){
    if(n==0){
        return kucukk;
    }
    if(dizi[n-1]<kucukk){
        kucukk=dizi[n-1];
    }
    kucuk(dizi,n-1);
}
int main(){
    int dizi[]={1,2,3,4,5,6,7,8,9,10,55};
    int n=sizeof(dizi)/sizeof(int);
    printf("en buyuk ve en kucuk sayilar arsindaki fark:%d",buyuk(dizi,n)-kucuk(dizi,n));
}