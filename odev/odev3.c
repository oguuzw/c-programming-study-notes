#include <stdio.h>
#include <stdlib.h>
int main(){
    int N=10; //kisi sayisi
    FILE *ogrencitxt_dosyasi=fopen("Ogrenci.txt","r");
    FILE *subelendirilmistxt_dosyasi=fopen("Subelendirilmis.txt","a+");

    int numara[N],vize[N],final[N]; //soru1 kismi (sube1 veya sube2 bilgisi ekleme)
    int ortalama[N];
    char isim[10];
    int sube1_sayac=0;
    
    for(int i=0;i<N;i++){
        fscanf(ogrencitxt_dosyasi,"%d%s%d%d",&numara[i],isim,&vize[i],&final[i]);
        ortalama[i]=(vize[i]*0.4+final[i]*0.6);
        if(numara[i]%2==1){
            fprintf(subelendirilmistxt_dosyasi,"sube %d: %s    %d  %d  ortalama: %d\n",1,isim,vize[i],final[i],ortalama[i]);
            sube1_sayac++;
        }else{
            fprintf(subelendirilmistxt_dosyasi,"sube %d: %s    %d  %d  ortalama: %d\n",2,isim,vize[i],final[i],ortalama[i]);
        }
    }

    rewind(subelendirilmistxt_dosyasi);
    int hangi_sube; //soru2 kismi (ortalamadan buyuk ilk ogrenci)
    int sube1_ortalamalar[sube1_sayac];
    int toplam=0,genel_sube_ortalama=0;
    int i=0; //sube1 indexleri
    char sube1_isimler[sube1_sayac][20];

    while(fscanf(subelendirilmistxt_dosyasi,"%*s %d: %s %*d %*d %*s %d",&hangi_sube,sube1_isimler[i],&sube1_ortalamalar[i])!=EOF){
        if(hangi_sube==1){
            toplam+=sube1_ortalamalar[i++];
        }
    }
    genel_sube_ortalama=toplam/sube1_sayac;
     
    int fark,en_az_fark=101,en_az_fark_kim;
    for(int i=0;i<sube1_sayac;i++){
        fark=(sube1_ortalamalar[i]-genel_sube_ortalama);
        if(fark>0 && fark<en_az_fark){
            en_az_fark=fark;
            en_az_fark_kim=i;
        }
    }
    printf("\nsube 1 genel ortalamasi:%d",genel_sube_ortalama);
    printf("\nortalamadan buyuk olan ilk ogrenci:%d ortalama ile:%s",sube1_ortalamalar[en_az_fark_kim],sube1_isimler[en_az_fark_kim]);

    rewind(subelendirilmistxt_dosyasi);

    FILE *sube2Gunceltxt_dosyasi=fopen("Sube2Guncel.txt","a+"); //soru3 kismi (vizelere %20 ekleme)
    int sube2_kisi_sayisi=(N-sube1_sayac);
    char sube2_isimler[sube2_kisi_sayisi][10];
    int sube2_vize[sube2_kisi_sayisi],sube2_final[sube2_kisi_sayisi],sube2_ortalama[sube2_kisi_sayisi];
    int j=0; //sube 2nin indexleri
    int hangi_sube2;
    while(fscanf(subelendirilmistxt_dosyasi,"%*s %d: %s %d %d %*s %*d",&hangi_sube2,sube2_isimler[j],&sube2_vize[j],&sube2_final[j])!=EOF){
        if(hangi_sube2==2){
            sube2_vize[j]*=1.2;
            sube2_ortalama[j]=(sube2_vize[j]*0.4)+(sube2_final[j]*0.6);
            fprintf(sube2Gunceltxt_dosyasi,"%s  vize:%d final:%d guncel ortalama:%d\n",sube2_isimler[j],sube2_vize[j],sube2_final[j],sube2_ortalama[j]);
            j++;           
        }
    }

    fclose(ogrencitxt_dosyasi);
    fclose(subelendirilmistxt_dosyasi);
    fclose(sube2Gunceltxt_dosyasi);
}