#include <stdio.h>
int en_buyuk_sayi=0;
void en_buyuk(int dizi[],int n){
    if(n==0){
        printf("en buyuk sayi:%d",en_buyuk_sayi);
        return;
    }
    if(dizi[n-1]>en_buyuk_sayi)
    en_buyuk_sayi=dizi[n-1];

    en_buyuk(dizi,n-1);
}
int main(){
    int dizi[]={1,77,2,3,4,5,23,4,3,1,55};
    int n=sizeof(dizi)/sizeof(int);
    en_buyuk(dizi,n);
}