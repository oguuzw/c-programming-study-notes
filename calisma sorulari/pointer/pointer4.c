#include <stdio.h>
/*
4. 100 sayisindan küçük çift ve 3’e bölünmeyen ilk 10 adet tam sayiyi diziye alan ve küçükten 
büyüğe yazdiran program kodunu yaziniz.
*/
int main(){
    int dizi[10];
    int *ptr=dizi;
    int sayi=100;
    int sayac=0;
    while(sayac<10){
        sayi--;
        if(sayi%2==0 && sayi%3!=0){
            *(ptr++)=sayi;
            sayac++;
        }
    }
    for(int i=0;i<10;i++){
        printf("%d ",*(dizi+i));
    }
    return 0;
}