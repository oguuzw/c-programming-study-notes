#include <stdio.h>
/*
9. Verilen bir dizi içerisindeki tam sayılardan sayının bir önceki sayıdan büyük olması
durumunu kontrol edip kaç tane böyle bir dizilim olduğu söyleyen rekürsif fonksiyon
yazınız.
*/
int kontrol(int dizi[],int eleman_sayisi){
    if(eleman_sayisi==1){
        return 0;
    }
    if(dizi[eleman_sayisi-1]>dizi[eleman_sayisi-2]){
        return 1+kontrol(dizi,eleman_sayisi-1);
    }else{
        return 0+kontrol(dizi,eleman_sayisi-1);
    }
}
int main(){
    int dizi[]={1,5,7,19,14,4,8,5};
    int eleman_sayisi=sizeof(dizi)/sizeof(int);
    printf("kendinden onceki sayidan buyuk %d sayi vardir.",kontrol(dizi,eleman_sayisi));
}