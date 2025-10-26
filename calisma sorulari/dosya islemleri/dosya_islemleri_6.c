#include <stdio.h>
/*
6. “randomNumber.txt” isimli dosya içindeki her bir sütündaki en büyük (Max), en küçük (Min)
ve ortalama değeri (Avg) ayni sütuna yazdiriniz. “randomNumber.txt” dosyasi üzerinde işlem yapiniz.
*/
int main(){
    FILE* dosya=fopen("randomNumber.txt","r+");

    int sayilar[10][5];
    int en_buyuk[5],en_kucuk[5];
    float ortalama[5];
    for(int i=0;i<5;i++){
        float toplam=0;
        for(int j=0;j<10;j++){
            fscanf(dosya,"%d",&sayilar[j][i]);
            toplam+=sayilar[j][i];
            if(j==0 || en_buyuk[i]<sayilar[j][i]) en_buyuk[i]=sayilar[j][i];
            if(j==0 || en_kucuk[i]>sayilar[j][i]) en_kucuk[i]=sayilar[j][i];
        }
        ortalama[i]=toplam/10;
    }

    rewind(dosya);

    for(int i=0;i<10;i++){
        for(int j=0;j<5;j++){
            if(j==0) fprintf(dosya,"      ");
            fprintf(dosya,"%d ",sayilar[i][j]);
        }
        fprintf(dosya,"\n");
    }


    fclose(dosya);
}