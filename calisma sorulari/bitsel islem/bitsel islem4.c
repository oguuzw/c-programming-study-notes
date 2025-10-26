#include <stdio.h>
/*
4. int olarak girilen pozitif sayının tüm bitlerini (32 bit olarak) gösteriniz. 
*/
void binary(int sayi,int dizi[]){
    for(int i=31;i>=0;i--){
        dizi[i]=sayi%2;
        sayi/=2;
    }
    for(int i=0;i<32;i++){
        if(i%4==0) printf(" ");
        printf("%d",dizi[i]);
    }
}
int main(){
    int sayi;
    int dizi[32];
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    binary(sayi,dizi);
}