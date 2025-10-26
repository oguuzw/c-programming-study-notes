#include <stdio.h>
/*
10. Asagıdaki sekli * rekursif fonksiyon kullanarak elde ediniz.
*
***
*****
*******
*********
*/
void sekil(int satir){
   if(satir==0){
    return;
   }
   sekil(satir-1);
   for(int i=0;i<(2*satir)-1;i++){
        printf("*");
   }
   printf("\n");
}
int main(){
    int satir;
    printf("kac satir.");
    scanf("%d",&satir);
    sekil(satir);
}