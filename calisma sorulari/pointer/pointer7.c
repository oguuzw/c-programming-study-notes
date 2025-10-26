#include <stdio.h>
/*
7. int sayilar[]= { 20,60,45,42,23,24,26,125,66,55,145,50,30,40 }; 
Yukarıdaki sayı dizisinde çift sayıları tek sayıya (kendinden bir sonraki sayıya) çeviren 
program kodunu yazınız. 20->21, 60->61 şeklinde olacaktır.
*/
int main(){
    int sayilar[]= {20,60,45,42,23,24,26,125,66,55,145,50,30,40};
    int *ptr=sayilar;
    for(int i=0;i<sizeof(sayilar)/sizeof(int);i++){
        if(*(ptr+i)%2==0){
            printf("%d->",*(ptr+i));
            *(ptr+i) = *(ptr+i) + 1;
            printf("%d ",*(ptr+i));
        }
    }

    printf("yeni dizi:");
    for(int i=0;i<sizeof(sayilar)/sizeof(int);i++) printf("%d ",*(ptr+i));
}
