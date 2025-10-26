#include <stdio.h>
/*
9. “string.dat” dosyasındaki kayıtlardan tek veya çift 
sırada olanları kullanıcının istediği şekilde 
(çift sıradakiler ya da tek sıradakiler ) yeni bir dosyaya kaydediniz.
 İlk kayıt sırasını 1 alabilirsiniz.
*/
int main(){
    FILE *stringdat_dosyasi=fopen("string.dat","r");
    
    int tekmi_ciftmi;
    printf("tek satirlar icin:1\ncift satirlar icin:2\nseciniz:");
    scanf("%d",&tekmi_ciftmi);

    FILE *dosya;
    if(tekmi_ciftmi==1){
        dosya=fopen("tek.dat","w");
    }else if(tekmi_ciftmi==2){
        dosya=fopen("cift.dat","w");
    }
    
    char stringler[20];
    int sayac=1;
    while(fgets(stringler,sizeof(stringler),stringdat_dosyasi)!=NULL){
        if(sayac%2==1 && tekmi_ciftmi==1){
            fputs(stringler,dosya);
        }else if(sayac%2==0 && tekmi_ciftmi==2){
            fputs(stringler,dosya);
        }
        sayac++;
    }
    fclose(stringdat_dosyasi);
    fclose(dosya);
}