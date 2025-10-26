#include <stdio.h>
/*
10.  int dizi[8]={10, 20 , 30 , 40, 50 , 60 , 70, 80}; 
a) Encode: Yukarıdaki dizideki elemanları long bir veriye gönderiniz.  
b) Decode: Gönderdiğiniz verileri sırasıyla çözümleyiniz. Dizideki verileri int veriden elde ediniz.
*/
long endcode(int dizi[],int boyut){
    long sikisan_sayi=0;
    int sayac=0;
    for(int i=0;i<boyut;i++){
        sikisan_sayi|=(dizi[sayac++]&0xFF)<<(i*8);
    }
    return sikisan_sayi;
}
void decode(long sikisan_sayi,int boyut){
    for(int i=0;i<boyut;i++){
        printf("%d.sayi:%d\n",i+1,((sikisan_sayi>>(i*8))& 0xFF));
    }
}
int main(){
    int dizi[]={10,20,30,40,50,60,70,80};
    //int dizi[]={1,2,3,4,5,6,7,8};
    int boyut=sizeof(dizi)/sizeof(int);
    long sikisan_sayi=endcode(dizi,boyut);
    printf("sikisan sayi:%ld\n",sikisan_sayi);
    decode(sikisan_sayi,boyut);
}