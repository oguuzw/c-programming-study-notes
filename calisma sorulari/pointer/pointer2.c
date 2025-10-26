#include <stdio.h>
/*
2. Kullanıcı tarafından -1 girilene kadar girilen  tam sayılardan sadece pozitif sayıları diziye 
alan ve ortalamasını bulan program kodunu yazınız.
*/
int main(){
    int sayi;
    int pozitif[10]; 
    int *ptr=pozitif;
    float poz_sayac=0;
    float toplam=0,ortalama=0;
    while(1){
        printf("sayi giriniz(cikmak icin -1):");
        scanf("%d",&sayi);
    
        if(sayi==-1){
            ortalama=toplam/poz_sayac;
            break;
        }else if(sayi>0){
            *(ptr++)=sayi;
            poz_sayac++;
            toplam+=sayi;
        }
    }
    printf("pozitif sayilar:");
    for(int i=0;i<poz_sayac;i++){
        printf("%d ",*(pozitif+i));
    }
    printf("\npozitif sayilarin ortalamasi:%.2f",ortalama);
}