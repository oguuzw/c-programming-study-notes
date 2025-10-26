#include <stdio.h>
/*
3. 10 sayısından büyük tek ve 3’e tam bölünen ilk 5 adet tam sayıyı diziye alan ve büyükten 
küçüğe yazdıran program kodunu yazınız.
*/
int main(){
    int dizi[5];
    int *ptr=dizi;
    int sayi=10;
    int sayac=0;
    while(sayac<5){
        sayi++;
        if(sayi%3==0){
            *(ptr++)=sayi;
            sayac++;
        }
    }

    for(int i=4;i>=0;i--){
        printf("%d ",*(dizi+i));
    }
}