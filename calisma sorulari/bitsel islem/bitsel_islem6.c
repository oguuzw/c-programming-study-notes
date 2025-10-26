#include <stdio.h>
/*6. Girilen sayının bitsel olarak 1 olan bitleri 0, 0 olan bitleri 1 yapan rekürsif fonksiyonu yazınız. 
Örnek: 9 sayıs: 1 0 0 1 => sonuc ise 0 1 1 0 => 3 olacaktır.
*/
int sayac=0;
void cevir(int sayi,int dizi[]){
    if(sayi==0) return;
    cevir((sayi/2),dizi);
    printf("%d",sayi%2);
    if(sayi%2==0){
        dizi[sayac++]=1;
    }else{
        dizi[sayac++]=0;
    }
}
int main(){
    int sayi;
    int dizi[32];
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    printf("ilk hali:");
    cevir(sayi,dizi);
    printf("\nson hali:");
    for(int i=0;i<sayac;i++) printf("%d",dizi[i]);
}