#include <stdio.h>
#include <stdlib.h>
/*
3. Asağidaki sekilde bir dosya üretip bu formatta okuyunuz. Her bir sayi arasinda tab kadar bosluk birakiniz.
123
234
345
456
*/
int main(){
    FILE* dosya=fopen("ucuncu.txt","w+");
    int n=10,sayi=1;
    for(int i=1;i<n;i++){
        for(int j=1;j<=3;j++){
            fprintf(dosya,"%d ",sayi++);
        }
        sayi-=2;
        fprintf(dosya,"\n");
    }
    rewind(dosya);
    int karakter;
    while((karakter=fgetc(dosya))!=EOF){
        putchar(karakter);
    }
    fclose(dosya);
}