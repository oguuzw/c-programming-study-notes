#include <stdio.h>
#include <stdbool.h>
/*
4. Klavyeden girilen 2 sayı arasında kaç tane asal sayı olduğunu bulan rekürsif fonksiyonu
yazınız.
*/
int asal_sayac=0;
int kac_asal_var(int sayi1,int sayi2){
    if(sayi1==sayi2){
        return asal_sayac;
    }
    bool asal_mi=true;
    for(int i=2;i<=(sayi2/2);i++){
        if(sayi2%i==0){
            asal_mi=false;
            break;
        }
    }
    if(asal_mi==true){
        asal_sayac++;
    }
    kac_asal_var(sayi1,sayi2-1);
}
int main(){
    int sayi1,sayi2;
    printf("iki sayi giriniz...");
    scanf("%d%d",&sayi1,&sayi2);
    printf("%d ve %d sayilari arasinda %d tane asal sayi vardir.",sayi1,sayi2,kac_asal_var(sayi1,sayi2-1));
}