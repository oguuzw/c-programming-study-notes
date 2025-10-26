#include <stdio.h>
/*
2. “dosya.txt” dizisini okuyup küçük karakter olanları büyük karakter olarak, büyük karakter olanları ise küçük karakter olarak “dosya2.txt” dosyasına yazdırınız.
Dosya2.txt: “ABCDefg123”
*/
int main(){
    FILE *dosya=fopen("dosya.txt","r");
    FILE *dosya2=fopen("dosya2.txt","w");
    char karakter;
    while((karakter=getc(dosya))!=EOF){
        if(karakter>='a' && karakter<='z'){
            karakter-=32;
            fputc(karakter,dosya2);
        }else if(karakter>='A' && karakter<='Z'){
            karakter+=32;
            fputc(karakter,dosya2);
        }else{
            fputc(karakter,dosya2);
        }
    }
    fclose(dosya);
    fclose(dosya2);
}