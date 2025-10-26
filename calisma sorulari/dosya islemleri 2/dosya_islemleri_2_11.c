#include <stdio.h>
/*
11. “string.dat” dosyasındaki kayıtlardan kayıt uzunluğunu aşağıdaki şekilde aynı dosyaya ekleyiniz. Kayıt uzunluğundan sonra 1 boşluk bırakarak aynı dosyaya yazdırınız.
3 Ali
4 Veli
5 Osman
*/
int main(){
    FILE *stringdat_dosyasi=fopen("string.dat","r");
    if(stringdat_dosyasi==NULL) printf("acilmadi");
    char karakter,isim[5][10];
    int karakter_sayisi[5];
    int kisi=0;
    while(fgets(isim[kisi],sizeof(isim),stringdat_dosyasi)!=NULL){
        int sayac=0;
        while((karakter=fgetc(stringdat_dosyasi))!='0' && (karakter=fgetc(stringdat_dosyasi))!='\n'){
            isim[kisi][sayac++]=karakter;
        }
        karakter_sayisi[kisi++]=sayac;   
    }
    for(int i=0;i<5;i++) printf("\n%d",karakter_sayisi[i]);
    fclose(stringdat_dosyasi);
    stringdat_dosyasi=fopen("string.dat","w");
    if(stringdat_dosyasi==NULL) printf("acilmadi");

    for(int i=0;i<5;i++) printf("\n%d",karakter_sayisi[i]);//fprintf(stringdat_dosyasi,"%d",karakter_sayisi[i]);
    fclose(stringdat_dosyasi);
}
