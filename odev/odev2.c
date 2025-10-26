#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void yirmi_random_sayi_olustur_ve_sikistir(int dizi[]){
    int genel_sayac=1,dort_bit_sayac=0,sekiz_bit_sayac=0,onalti_bit_sayac=0;
    while(genel_sayac<=20){
        int sayi=rand()%65536;
        if(sayi<16 && dort_bit_sayac!=8){
            if(dort_bit_sayac==7 && sayi>=8) continue;
            printf("%d.sayi(0-4 bit):%d\n",genel_sayac,sayi);
            dizi[0]|=(sayi&0xF)<<(dort_bit_sayac*4);
            dort_bit_sayac++;
            genel_sayac++;
        }else if(sayi<256 && sekiz_bit_sayac!=8){
            if((sekiz_bit_sayac==3 || sekiz_bit_sayac==7) && sayi>=128) continue;
            printf("%d.sayi(5-8 bit):%d\n",genel_sayac,sayi);
            int dizinin_kacinci_indexi_sekizlik;
            if(sekiz_bit_sayac<4){
                dizinin_kacinci_indexi_sekizlik=1;
            }else{
                dizinin_kacinci_indexi_sekizlik=2;
            }
            int kayma_miktari_sekizlik=(sekiz_bit_sayac%4)*8;
            dizi[dizinin_kacinci_indexi_sekizlik]|=(sayi&0xFF)<<(kayma_miktari_sekizlik);
            sekiz_bit_sayac++;
            genel_sayac++;
        }else if(sayi<65536 && onalti_bit_sayac!=4){
            if((onalti_bit_sayac==1 || onalti_bit_sayac==3) && sayi>=32768) continue;
            printf("%d.sayi(9-16 bit):%d\n",genel_sayac,sayi);
            int dizinin_kacinci_indexi_onaltilik;
            if(onalti_bit_sayac<2){
                dizinin_kacinci_indexi_onaltilik=3;
            }else{
                dizinin_kacinci_indexi_onaltilik=4;
            }
            int kayma_miktari_onaltilik=(onalti_bit_sayac%2)*16;
            dizi[dizinin_kacinci_indexi_onaltilik]|=(sayi&0xFFFF)<<(kayma_miktari_onaltilik);
            onalti_bit_sayac++;
            genel_sayac++;
        }
    }     
}
void binary_goster(int sayi,int index){
    int binary_yazma_dizisi[32];
    for(int i=31;i>=0;i--){
        binary_yazma_dizisi[i]=sayi%2;
        sayi/=2;
    }
    for(int i=0;i<32;i++){
        if(index==0 && i%4==0 && i!=0){
            printf(" ");
        }else if((index==1 || index==2) && i%8==0 && i!=0){
            printf(" ");
        }else if((index==3 || index==4) && i%16==0 && i!=0){
            printf(" ");
        }
        printf("%d",binary_yazma_dizisi[i]);
    }
}
void ac(int dizi[]){
    for(int i=0;i<5;i++){
        if(i==0){
            printf("\n");
            int sayac=1;
            for(int j=0;j<=28;j+=4){
                printf("\n(0-4 bit)%d.sayi:%d",sayac++,(dizi[i]>>j)&0xF);
            }
        }else if(i==1 || i==2){
            int sayac;
            if(i==1){
                sayac=1;
                printf("\n");
            }else{
                sayac=5;
            }
            for(int j=0;j<=24;j+=8){
                printf("\n(5-8 bit)%d.sayi:%d",sayac++,((dizi[i]>>j)&0xFF));
            }
        }else if(i==3 || i==4){
            int sayac;
            if(i==3){
                sayac=1;
                printf("\n");
            }else{
                sayac=3;
            }
            for(int j=0;j<=16;j+=16){
                printf("\n(9-16 bit)%d.sayi:%d",sayac++,(dizi[i]>>j)&0xFFFF);
            }
        }
    }
}
int main(){
    srand(time(NULL));
    int dizi[5]={0};
    yirmi_random_sayi_olustur_ve_sikistir(dizi);
    for(int i=0;i<5;i++){
        printf("\ndizi[%d]=%d  ",i,dizi[i]);
        binary_goster(dizi[i],i);
    }
    ac(dizi);
}