#include <stdio.h>
/*
5. int sayilar[] = { 10,15,20,33,22,11,9,8,48,47,12,25,12,21 };  
Yukarida verilen tam sayi dizisinde sayinin baştan kaçinci sirada olduğunu bulan (yoksa 
“Bu sayi dizide bulunmamaktadir” yazdirilacaktir) program kodunu yaziniz.
*/
int main(){
    int sayilar[]={10,15,20,33,22,11,9,8,48,47,12,25,12,21};
    int *ptr=sayilar;
    int sayi;
    printf("aradiginiz sayiyi giriniz:");
    scanf("%d",&sayi);

    for(int i=0;i<sizeof(sayilar)/sizeof(int);i++){
        if(*(ptr+i)==sayi){
            printf("aranan sayi %d. sirada",i+1);
            return 0;
        }
    }
    printf("Bu sayi dizide bulunmamaktadir");
    return 0;
}