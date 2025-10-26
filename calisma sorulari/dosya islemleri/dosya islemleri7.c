#include <stdio.h>
/*
7. “randomNumber.txt” isimli dosya içinde çift indexte olanlari “cift.txt”, tek indexte olanlari ise
“tek.txt” dosyasina yazdiriniz. Dosyadaki ilk satir indexini 1. Satir olarak aliniz.
*/
int main(){
    FILE* dosya=fopen("randomNumber.txt","r");
    int sayilar[10][5];
    for(int i=0;i<10;i++){
        for(int j=0;j<5;j++){
            fscanf(dosya,"%d",&sayilar[i][j]);
        }
    }
    
    FILE* tek=fopen("tek.txt","w");
    FILE* cift=fopen("cift.txt","w");
    for(int i=0;i<10;i++){
        for(int j=0;j<5;j++){
           if(i%2==0){
            fprintf(tek,"%d ",sayilar[i][j]);
           }else{
            fprintf(cift,"%d ",sayilar[i][j]);
           }
        }
    }
}