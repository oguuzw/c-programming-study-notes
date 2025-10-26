#include <stdio.h>
/*
7. “string.dat” dosyasını tersten ekrana yazdırınız.
Fatma
Ayse
Sami şeklinde..
*/
int main(){
    FILE *strindat_dosyasi=fopen("string.dat","r");
    char stringler[5][10];
    int i=0;
    while(!feof(strindat_dosyasi)){
        fgets(stringler[i++],sizeof(stringler),strindat_dosyasi);
    }
    while(i>=0){
        printf("%s",stringler[i--]);
    }
}