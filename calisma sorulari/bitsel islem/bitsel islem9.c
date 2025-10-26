#include <stdio.h>
/*
9. 2 adet sayıyı her biri maksimum 8 bit olacak şekilde bir int veriye sıkıştırınız ve tekrar ilk baştaki
2 veriyi elde ediniz.
*/
int sikistir(int sayi1,int sayi2){
    return ((sayi1<<8)|sayi2);
}
void ac(int sikisan_sayi){
    printf("\ncikan1:%d\ncikan2:%d",(sikisan_sayi>>8)&0xFF,sikisan_sayi&0xFF);
}
int main(){
    int sayi1,sayi2;
    printf("2 sayi giriniz:");
    scanf("%d%d",&sayi1,&sayi2);
    int sikisan_sayi=sikistir(sayi1,sayi2);
    printf("sikisan_sayi:%d",sikisan_sayi);
    ac(sikisan_sayi);
}