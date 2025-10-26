#include <stdio.h>
/*
6. int sayilar[]= { 20,60,45,42,23,24,26,125,66,55,145,50,30,40 }; 
Yukarıdaki sayı dizisinde yan yana kaç tane çift sayı ikilisi olduğunu bulan program kodunu yazınız.
20-60, 24-26, 50-30,  30-40 şeklinde 4 adet olarak ekrana yazdırılacaktır
*/
int main(){
    int sayilar[]= {20,60,45,42,23,24,26,125,66,55,145,50,30,40};
    int *ptr=sayilar;
    int sayac=0;
    int boyut =(sizeof(sayilar)/sizeof(int));

    for(int i=0;i<(boyut-1);i++){
        if(*(ptr+i) % 2 == 0 && *(ptr+i+1) % 2 == 0){
            printf("%d-%d ",*(ptr+i),*(ptr+i+1));
            sayac++;
        }
    }
    printf("\n %d adet yan yana cift sayi vardir.",sayac);
    return 0;
}