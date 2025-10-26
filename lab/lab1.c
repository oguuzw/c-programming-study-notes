#include <stdio.h>
#include <stdbool.h>
int asal_bul(int sayi){
    bool asal_mi=true;
    for(int i=2;i<=(sayi/2);i++){
        if(sayi%i==0){
            asal_mi=false;
            break;
        }
    }
    if(asal_mi==true){
        return sayi;
    }else{
        asal_bul(sayi-1);
    }
}
int main(){
    int sayi;
    printf("sayi giriniz.");
    scanf("%d",&sayi);
    if(sayi<=2){
        printf("%d sayisindan kucuk asal sayi yoktur.",sayi);
    }else{
        printf("%d sayisindan kucuk en buyuk asal sayi %d",sayi,asal_bul(sayi-1));
    }    
}