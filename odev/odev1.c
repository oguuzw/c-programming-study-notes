#include <stdio.h>
#include <time.h>
#include <stdbool.h>
int N=6;
int K=9; //piyon sayisi
int oyuncu_bir_sayac=0;
int oyuncu_iki_sayac=0;

void sifir_ata(int matris[N][N],int satir,int sutun){
    if(satir==N){
        return;
    }
    if(sutun==N){
        sifir_ata(matris,satir+1,0);
        return;
    }
    matris[satir][sutun]=0;
    sifir_ata(matris,satir,sutun+1);
} 
void piyon_yerlestir(int matris[N][N]){
    if(oyuncu_bir_sayac==K && oyuncu_iki_sayac==K) return;
    int oyuncu_sec=rand()%2+1;
    if(oyuncu_bir_sayac==K){
        oyuncu_sec=2;
    }
    if(oyuncu_iki_sayac==K){
        oyuncu_sec=1;
    }
    int satir=rand()%N;
    int sutun=rand()%N;
    int rakip;
    bool yerlesti_mi=false;
    if(oyuncu_sec==1){
        rakip=2;
    }else{
        rakip=1;
    }
    if(matris[satir-1][sutun-1]!=rakip && matris[satir-1][sutun+1]!=rakip 
    && matris[satir+1][sutun-1]!=rakip && matris[satir+1][sutun+1]!=rakip
    &&matris[satir][sutun]==0){

        matris[satir][sutun]=oyuncu_sec;
        yerlesti_mi=true;
    }else{
        yerlesti_mi=false;
    }
    if(yerlesti_mi==true){
        if(oyuncu_sec==1){
            oyuncu_bir_sayac++;
        }else{
            oyuncu_iki_sayac++;
        }
    }
    piyon_yerlestir(matris);
}
void matrisi_yaz(int matris[N][N]){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            printf("%d ",matris[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}
int main(){
    srand(time(NULL));
    int matris[N][N];
    sifir_ata(matris,0,0);
    piyon_yerlestir(matris);
    matrisi_yaz(matris);
}