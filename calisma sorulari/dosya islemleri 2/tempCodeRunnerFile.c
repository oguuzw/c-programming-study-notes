#include <stdio.h>

int main(){
    FILE *dosya=fopen("dosya.txt","r");
    char karakter;
    while((karakter=fgetc(dosya))!=EOF){ 
        printf("%c",karakter);
        fseek(dosya,1,SEEK_CUR);
    }
    fclose(dosya);
}