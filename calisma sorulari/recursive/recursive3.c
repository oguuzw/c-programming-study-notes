#include <stdio.h>
/*
3. Klavyeden girilen bir sayıdan küçük mükemmel sayıyı bulan rekürsif fonksiyonu yazınız
*/
int mukemmel_sayi(int sayi){
    if(sayi<6) return 0;
   int toplam=1;
    for(int i=2;i<=sayi/2;i++){
        if(sayi%i==0){
            toplam+=i;
        }
    }
    if(toplam==sayi){
        return sayi;
    }else{
        mukemmel_sayi(sayi-1);
    }
}
int main(){
    int sayi;
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    if(sayi<6){
        printf("%d sayisindan kucuk mukemmel sayi yoktur",sayi);
    }else{
        printf("%d sayisindan kucuk mukemmel sayi %d ",sayi,mukemmel_sayi(sayi));
    }
}