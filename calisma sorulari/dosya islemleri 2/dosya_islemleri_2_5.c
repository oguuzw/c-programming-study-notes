#include <stdio.h>
/*
5. “dosya.txt” dosyasını tersten itibaren tek indexleri yazdırınız. Son index 0 kabul edilmelidir.
Ekran çıktısı: “2GEca”
*/
int main(){
    FILE *dosya=fopen("dosya.txt","r");
    char karakter;

    fseek(dosya,0,SEEK_END);
    int konum=ftell(dosya);

    while(konum>0){
        konum-=2;
        fseek(dosya,konum,SEEK_SET);
        printf("%c",getc(dosya));
    }
}