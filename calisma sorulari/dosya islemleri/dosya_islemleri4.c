#include <stdio.h>
#include <time.h>
/*
4. Random fonksiyonu yardimiyla her bir satirda 5 adet sayi olacak sekilde toplam 10 satirlik
“randomNumber.txt” isimli bir dosya olusturunuz.
*/
int main(){
    srand(time(NULL));
    FILE* dosya=fopen("randomNumber.txt","w");
    for(int i=1;i<=10;i++){
        for(int j=1;j<=5;j++){
            fprintf(dosya,"%d ",rand()%101);            
        }
        fprintf(dosya,"\n");
    }
    fclose(dosya);        
}