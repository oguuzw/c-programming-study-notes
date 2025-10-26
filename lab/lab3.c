#include <stdio.h>
#include <stdlib.h>
int N=9; //kisi sayisi
int main(){
    FILE* dosya=fopen("Maaslar.txt","w+");
    fprintf(dosya,"\nceren    450 50");
    N++;

    int saatlik_ucret[N],toplam_calistiklari_sure[N],maas[N];
    char isim[50];
    FILE* dosya2=fopen("Maaslar.txt","r");
    FILE* yuksek_maas_dosyasi=fopen("YuksekMaas.txt","w+");
    for(int i=0;i<N;i++){
        fgets(isim,10,dosya2);
        fscanf(dosya2,"%d",saatlik_ucret[i]);
        fscanf(dosya2,"%d",toplam_calistiklari_sure[i]);
        maas[i]=saatlik_ucret[i]*toplam_calistiklari_sure[i];
        if(maas[i]>20000){
            fprintf(yuksek_maas_dosyasi," %d",maas[i]);
        }
    }
    FILE* yuksek_maas_dosyasi2=fopen("YuksekMaas.txt","r");
    int en_yuksek_maas=0;
    for(int i=0;i<N;i++){
        int maas;
        fscanf(yuksek_maas_dosyasi2,"%d",maas);
        if(i==0 || maas>en_yuksek_maas){
            en_yuksek_maas=maas;
        }
    }
    printf("en yuksek maas:%d",en_yuksek_maas);
    fclose(dosya);
}