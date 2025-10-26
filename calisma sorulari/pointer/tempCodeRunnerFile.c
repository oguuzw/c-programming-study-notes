#include <stdio.h>
/*
10. int  matris[10][10];  şeklinde tanımlanan bir matris içerisine 7’e tam bölünen 100 adet 
pozitif tam sayıyı yerleştiren ve büyükten küçüğe yazdıran program kodunu yazınız.
*/
int main(){
    int matris[10][10];
    int* ptr=&matris;
    int sayi=7;

    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            *ptr=sayi;
            ptr++;
            sayi+=7;
        }
    }
    int ptr=&matris[10][10];
    for(int i=9;i>=0;i--){
        for(int j=9;j>=0;j--){
            printf("%d ",*ptr);
            ptr--;
        }
        printf("\n");
    }
}