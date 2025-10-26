#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

void dosyaya_isim_yazma();
void geri_gitme();
bool hepsi_true_mu();

int main(){
    srand(time(NULL));
    int N;
    printf("N sayisi giriniz:");
    scanf("%d",&N);

    dosyaya_isim_yazma(N);
    geri_gitme(N);
}

void dosyaya_isim_yazma(int N){
    FILE *dosya=fopen("ogrenciler.txt","w");
    int sayac=1;
    char dizi[20];
    while(sayac<=N){
        fputs("<- ",dosya);
        printf("%d. ismi giriniz:",sayac);
        scanf("%s",dizi);
        fprintf(dosya, "%s -> %d\n",dizi,((rand()%9)+2)); 
        sayac++;
    } 
    fclose(dosya);
}

void geri_gitme(int N){
    FILE *dosya=fopen("ogrenciler.txt","r");
    
    int baslangic_noktalari[N];
    for (int i=0;i<N;i++) {
        baslangic_noktalari[i]=ftell(dosya);
        char dizi[20];
        if (fgets(dizi,sizeof(dizi),dosya)==NULL) break;
    }

    rewind(dosya);

    int sayi;
    char dizi[20];
    bool yazildi_mi[N];
    for(int i=0;i<N;i++) yazildi_mi[i]=false; //hepsine false atama
    
    fscanf(dosya,"<- %s -> %d",dizi,&sayi); //ilk ismi ve sayiyi alma
    printf("%s",dizi); //ilk isim yazma
    yazildi_mi[0]=true;

    int index=N;
    bool azaldi_mi=false;
    while(hepsi_true_mu(N,yazildi_mi)!=true){
        if(azaldi_mi==false){ 
            index-=sayi;
        }else{
            azaldi_mi=false;
        }
        
        if(index<0){ // index negstif ise N kadar ekleme
            index+=N;
            if(index<0){  //eklememe ragmen negatif ise tekrar N ekleme
                index+=N;
            }
        }

        if(yazildi_mi[index]==false){
            fseek(dosya,baslangic_noktalari[index],SEEK_SET);
            fscanf(dosya,"<- %s -> %d",dizi,&sayi);
            printf("\n%s",dizi);
            yazildi_mi[index]=true;
        }else{  //daha once yazildiysa 1 azaltir (ust satira gecer)
            index--;
            azaldi_mi=true;
        }  
          
    }
    
    fclose(dosya);
}

bool hepsi_true_mu(int N,bool yazildi_mi[N]){
    for(int i=0;i<N;i++){
        if(yazildi_mi[i]==false) 
        return false;
    }
    return true;
}