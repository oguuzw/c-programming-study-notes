#include <stdio.h>
/*
1. Kullanici tarafindan girilen n tane tam sayidan pozitif ve negatif  olarak farkli dizilerde 
gösteren program kodunu yaziniz.  
Örnek: n:6 ise; Girilen sayilar: 1, -24, -2, 5, -5, 2 
Pozitif sayilar: 1, 5, 2  
Negatif sayilar: -24, -2, -5. 
*/
int main(){
    int N;
    printf("kac sayi girisi yapacaksiniz:");
    scanf("%d",&N);
    int sayi;
    int pozitif[N],negatif[N];
    int *poz_ptr=pozitif,*neg_ptr=negatif;
    int poz_sayac=0,neg_sayac=0;
    for(int i=0;i<N;i++){
        printf("%d.sayi:",i+1);
        scanf("%d",&sayi);
        if(sayi>0){
            *(poz_ptr++)=sayi;
            poz_sayac++;
        }else if(sayi<0){
            *(neg_ptr++)=sayi;
            neg_sayac++;
        }
    }
    
    printf("pozitif sayilar:");
    for(int i=0;i<poz_sayac;i++){
        printf("%d ",*(pozitif+i));
    }

    printf("\nnegatif sayilar:");
    for(int i=0;i<neg_sayac;i++){
        printf("%d ",*(negatif+i));
    }
}