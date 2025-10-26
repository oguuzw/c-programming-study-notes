#include <stdio.h>
int N=10; //kisi sayisi
int main(){
    FILE *dosya=fopen("veri.dat","r+");
    char isimler[N][20];
    int index=0;
    while((fgets(isimler[index],sizeof(isimler),dosya))!=NULL){
        int i=0;
        if(i==0){
            isimler[index][i]-=32;
        }
        printf("%s",isimler[index]);
        index++;
    }
    fclose(dosya);

    int k=0;
    char sirali_isimler[N][20];
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            if((isimler[i][0]+isimler[i][1]) < (isimler[j][0]+isimler[j][1])){
                sirali_isimler[i]=isimler[k];
            }
        }
    }


    FILE *yeni_dosya=fopen("yenidosya.dat","w");
    for(int i=0;i<N;i++){
        fputs(sirali_isimler[i],yeni_dosya);
    }
    fclose(yeni_dosya);
}