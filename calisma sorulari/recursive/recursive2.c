#include <stdio.h>
/*2. 10 adet tam sayi olan bir dizi icerisindeki en buyuk 2. sayiyi bulan rekursif fonksiyonu
yaziniz.*/
int en_buyuk=0;
int ikinci_en_buyuk=0;
void en_buyuk_ikinci_fonk(int dizi[],int n){
    if(n==0){
        return;
    } 
    if(dizi[n-1]>en_buyuk){
        ikinci_en_buyuk=en_buyuk;
        en_buyuk=dizi[n-1];
    }else if(dizi[n-1]<en_buyuk && dizi[n-1]>ikinci_en_buyuk){
        ikinci_en_buyuk=dizi[n-1];
    }
    en_buyuk_ikinci_fonk(dizi,n-1);
}
int main(){
    int dizi[]={1,2,3,4,5,6,7,56,8,22,9,10};
    int n=sizeof(dizi)/sizeof(int);
    en_buyuk_ikinci_fonk(dizi,n); 
    printf("%d",ikinci_en_buyuk);
}