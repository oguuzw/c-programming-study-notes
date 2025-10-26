#include <stdio.h>
#include <stdlib.h>
/*
1. 20 tane int sayiyi bir diziye alip binary olarak “ikiliDosya.dat” dosyasina yazdiriniz.
2. “ikiliDosya.dat” dosyasindaki verileri 4’erli gruplar halinde okuyup her bir grubun ortalamasini bulunuz.
*/
int main(){
    FILE* dosya=fopen("ikiliDosya.dat","wb");
    int dizi[20];
    for(int i=0;i<(sizeof(dizi)/sizeof(int));i++){
        dizi[i]=i+1;
        fprintf(dosya,"%d\n",dizi[i]);
    }
    fclose(dosya);
    fopen("ikiliDosya.dat","r");
    float toplam=0;
    int sayi;
    int hangi_grup=1;
    for(int i=1;i<=20;i++){
        fscanf(dosya,"%d\n",&sayi);
        toplam+=sayi;
        if(i%4==0){
            float ortalama=toplam/4;
            printf("\n%d.grubun ortalamasi:%.2f",hangi_grup++,ortalama);
            toplam=0;
        }
    }
    fclose(dosya);
}