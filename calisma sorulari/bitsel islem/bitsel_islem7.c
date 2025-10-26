#include <stdio.h>
/*7. Yanyana iki biti (en sağdan başlamak üzere) farklı kaç tane bit ikilisi olduğunu bulan fonksiyonu 
yazınız. Not: bit sayısı çift olacak şekilde sayıyı giriniz. */
int sayac=0;
void bit_ikilisi(int sayi,int dizi[]){
    if(sayi==0) return;
    bit_ikilisi(sayi/2,dizi);
    dizi[sayac++]=sayi%2;
}
int kontrol(int dizi[],int farkli_sayac){
    for(int i=0;i<sayac;i++){
        printf("%d",dizi[i]);
    }
    for(int i=sayac-1;i>0;i--){
        if(dizi[i]!=dizi[i-1]){
            farkli_sayac++;
        }
    }
    return farkli_sayac;
}
int main(){
    int sayi,dizi[32];
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    bit_ikilisi(sayi,dizi);
    printf("\n%d tane farkli bit ikilisi vardir",kontrol(dizi,0));
}