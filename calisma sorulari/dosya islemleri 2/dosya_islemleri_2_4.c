#include <stdio.h>
/*
4. “dosya.txt” dosyasını tersten okuyunuz.
Ekran çıktısı: “321GFEdcba”
*/
int main(){
    FILE *dosya=fopen("dosya.txt","r");
    char karakter;

    fseek(dosya,0,SEEK_END);
    int konum=ftell(dosya); //son konuma gelir

    while(konum>0){
        konum--;
        fseek(dosya,konum,SEEK_SET);
        karakter=getc(dosya);
        putchar(karakter);
        //printf("%c",karakter);
    }
}