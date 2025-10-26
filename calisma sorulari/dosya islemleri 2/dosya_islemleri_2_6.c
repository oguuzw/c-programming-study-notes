#include <stdio.h>
/*
6. Kullanıcının girdiği 5 tane string ifadeyi “string.dat” dosyasına yazdırınız.
Ali
Veli
Sami
Ayse
Fatma
*/
int main(){
    FILE *stringdat_dosyasi=fopen("string.dat","w");
    char stringler[5][20];
    printf("5 tane string giriniz\n\n");
    
    for(int i=0;i<5;i++){
        printf("%d.stringi giriniz:",i+1);
        gets(stringler[i]);
        fputs(stringler[i],stringdat_dosyasi);
        putc('\n',stringdat_dosyasi);
    }
}