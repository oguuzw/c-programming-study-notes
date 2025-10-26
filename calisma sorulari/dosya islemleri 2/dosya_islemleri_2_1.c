#include <stdio.h>
/*
1. Bir char dizisini “dosya.txt” dosyasına yazdırınız.
Örnek: “abcdEFG123”
*/
int main(){
    FILE *dosya=fopen("dosya.txt","w");
    char arr[]={'a','b','c','d','E','F','G','1','2','3'};
    for(int i=0;i<sizeof(arr);i++) putc(arr[i],dosya);
}