#include <stdio.h>
/*
5. “randomNumber.txt” isimli dosya icindeki her bir satirdaki en büyük (Max), en kücük (Min) ve
ortalama degeri (Avg) ayni satira yazdiriniz. “randomNumber.txt” dosyasi üzerinde islem yapiniz.
*/
int main(){
    FILE* dosya=fopen("randomNumber.txt","r+");

    int sayilar[10][5];
    int en_buyuk[10],en_kucuk[10];
    float ortalama[10];
    for(int i=0;i<10;i++){
        float toplam=0;
        for(int j=0;j<5;j++){
            fscanf(dosya," %d",&sayilar[i][j]);
            toplam+=sayilar[i][j];
            if(j==0 || en_buyuk[i]<sayilar[i][j]) en_buyuk[i]=sayilar[i][j];
            if(j==0 || en_kucuk[i]>sayilar[i][j]) en_kucuk[i]=sayilar[i][j];
        }
        ortalama[i]=toplam/5;
    }

    rewind(dosya);

    for(int i=0;i<10;i++){
        for(int j=0;j<5;j++){
            fprintf(dosya,"%d ",sayilar[i][j]);
        }
        fprintf(dosya,"en buyuk:%d en kucuk:%d ortalama:%.2f\n",en_buyuk[i],en_kucuk[i],ortalama[i]);
    }

    fclose(dosya);
}