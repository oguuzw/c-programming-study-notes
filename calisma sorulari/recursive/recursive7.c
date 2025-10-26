#include <stdio.h>
/*
7. Klavyeden  girilen  (n basamaklı) sayının basamak değerlerini ters çeviren rekürsif 
fonksiyonu yazınız. Örnek: Girilen değer: 1453, Sonuc: 3541; Girilen değer: 12345, Sonuç: 54321
*/
void ters_cevir(int sayi){
    if(sayi==0) return;
    printf("%d",sayi%10);
    ters_cevir(sayi/10);
}
int main(){
    int sayi;
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    ters_cevir(sayi);
}