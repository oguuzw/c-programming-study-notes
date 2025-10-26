#include <stdio.h>
/*
8. int sayilar[]= { 20,60,45,42,23,24,26,125,66,55,145,50,30,40 }; 
Yukarıdaki sayı dizisinde indisleri  tek olan sayıların ortalamasını bulan ve ortalamadan 
büyük olan (sadece tek indisli) sayıları ekrana yazdıran program kodunu yazınız.  
Not: indis 0 ile başlar. 20 sayısı 0. İndistedir. 60, 42, 24 gibi sayılar işleme tabi tutulmalıdır.
*/
int main(){
    int sayilar[]= {20,60,45,42,23,24,26,125,66,55,145,50,30,40};
    int *ptr=sayilar;
    int boyut=sizeof(sayilar)/sizeof(int);

    int tek_indis[boyut/2];
    int *ptr_Tekİndis=tek_indis;

    float toplam=0;
    int j=0;
    for(int i=1;i<boyut;i+=2){
        *(ptr_Tekİndis+j)=*(ptr+i);
        j++;
        toplam+=*(ptr+i);
    }

    float ortalama=toplam/(boyut/2);
    printf("ortalama:%.2f",ortalama);
    printf("\nortalamadan buyuk sayilar:");
    for(int i=0;i<sizeof(tek_indis)/sizeof(int);i++){
        if(*(ptr_Tekİndis+i)>ortalama){
            printf(" %d",*(ptr_Tekİndis+i)); 
        }
    }
}