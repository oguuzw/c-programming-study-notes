#include <stdio.h>
/*
5. Girilen sayının bitsel olarak kaç adet 1 ve 0’dan oluştuğunu rekürsif fonksiyon ile bulunuz.
*/
int sifir_sayac=0,bir_sayac=0,index=0;
void binary(int sayi,int dizi[]){
    if(sayi==0) return;
    if(sayi%2==0){
        sifir_sayac++;
    }else{
        bir_sayac++;
    }
    dizi[index++]=sayi%2;
    binary(sayi/2,dizi);
}
int main(){
    int sayi,dizi[32];
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    binary(sayi,dizi);
    printf("%d sayisinin binary hali:",sayi);
    for(int i=index-1;i>=0;i--){
        printf("%d",dizi[i]);
    }
    printf("\n%d tane sifir\n%d tane bir vardir.",sifir_sayac,bir_sayac);
    
}