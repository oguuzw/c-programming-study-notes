#include <stdio.h>
#include <string.h>
/*
8. “string.dat” dosyasına kullanıcının belirlediği sıraya yeni kaydı ekleyiniz (üzerine yazdırınız).
Örnek: 3. sıraya “Osman” ekleyiniz.
Ali
Veli
Osman
Ayse
Fatma
*/
int main(){
    FILE *stringdat_dosyasi=fopen("string.dat","r+");
    
    char string[5][20];
    int i=0;
    while(!feof(stringdat_dosyasi)){
        fgets(string[i++],sizeof(string),stringdat_dosyasi);
    }
    int hangi_sira=3;
    //printf("sira giriniz:");
    //scanf("%d",&hangi_sira);
    gets(string[hangi_sira-1]);
    fclose(stringdat_dosyasi);
    fopen("string.dat","w");

    for(int i=0;i<5;i++){
        fputs(string[i],stringdat_dosyasi);
    }
   
    fclose(stringdat_dosyasi);
}