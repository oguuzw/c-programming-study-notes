#include <stdio.h>
void bite_cevirme(int sayi,int dizi[]){
    for(int i=31;i>=0;i--){
        dizi[i]=sayi%2;
        sayi/=2;
    }
    for(int i=0;i<32;i++){
        if(i%8==0) printf(" ");
        printf("%d",dizi[i]);
    }
}
int konumda_farkli_bit_sayisi(int dizi1[],int dizi2[]){
    int farkli_bit_sayac=0;
    for(int i=0;i<32;i++){
        if(dizi1[i]!=dizi2[i]){
            farkli_bit_sayac++;
        }
    }
    return farkli_bit_sayac;
}
int yanyana_bir_sayisi(int dizi[]){
    int yan_yana_bir_sayac=0,en_uzun=0;
    for(int i=0;i<32;i++){
        if(dizi[i]==1){
            yan_yana_bir_sayac++;
        }else{
            yan_yana_bir_sayac=0;
        }
        if(yan_yana_bir_sayac>=en_uzun){
            en_uzun=yan_yana_bir_sayac;
        }
    }
    return en_uzun;
}
int main(){
    int sayi1,sayi2;
    int dizi1[32],dizi2[32];
    printf("2 sayi giriniz.");
    scanf("%d%d",&sayi1,&sayi2);
    printf("%d sayisi ikili gosterimi:",sayi1);
    bite_cevirme(sayi1,dizi1);
    printf("\n");
    printf("%d sayisi ikili gosterimi:",sayi2);
    bite_cevirme(sayi2,dizi2);
    printf("\nFarkli bit sayisi: %d",konumda_farkli_bit_sayisi(dizi1,dizi2));
    printf("\n%d sayisi icin en uzun ardisik 1 uzunlugu:%d",sayi1,yanyana_bir_sayisi(dizi1));
}