#include <stdio.h>
/*
10. “string.dat” dosyasindaki kayitlari bir baştan bir sondan olmak üzere
 “string2.dat” dosyasina kaydediniz
*/
int main(){
    FILE *stringdat_dosyasi=fopen("string.dat","r");
    FILE *string2dat_dosyasi=fopen("string2.dat","w");
    int sayac=1;
    int bastan=0,sondan=4;

    char dizi[5][10];
    int i=0;
    while(fgets(dizi[i++],sizeof(dizi),stringdat_dosyasi)!=NULL);

    while(bastan<=sondan){
        if(sayac%2==1){
            fputs(dizi[bastan++],string2dat_dosyasi);
        }else{
            fputs(dizi[sondan--],string2dat_dosyasi);
        }
        sayac++;
    }
}