#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

typedef struct node{
    char harf;
    int index;
    struct node *next;
    struct node *prev;
}node;

int N;
int M;
void N_ve_M_sayilarini_belirleme();
void birinci_bagli_listeyi_olustur(node **ilk,node **son);
void ikinci_bagli_listeyi_olustur(node **ilk,node **son,node *birinci_son);
void islemler(node **birinci_ilk,node **birinci_son,node **ikinci_ilk,node **ikinci_son);
node *node_sil(node **silinecek_node,node **onceki,node **sonraki,node **birinci_ilk,node **birinci_son,node **ikinci_ilk,node **ikinci_son);
node *yeni_dugum_ekle(node **bulundugum_node,node **sonraki,node **birinci_son,node **ikinci_son);
bool tek_node_kaldi_mi(node **birinci_ilk,node **ikinci_ilk);
void yaz(node *ilk);
node *ileri_git(node *bulundugum_node,int gitme_miktari,node **birinci_ilk,node **birinci_son,node **ikinci_ilk,node **ikinci_son);
node *geri_git(node *bulundugum_node,int gitme_miktari,node **birinci_ilk,node **birinci_son,node **ikinci_ilk,node **ikinci_son);


int main(){
    srand(time(NULL));
    node *birinci_ilk,*birinci_son;
    node *ikinci_ilk,*ikinci_son;

    N_ve_M_sayilarini_belirleme();
    birinci_bagli_listeyi_olustur(&birinci_ilk,&birinci_son);
    ikinci_bagli_listeyi_olustur(&ikinci_ilk,&ikinci_son , birinci_son);
    islemler(&birinci_ilk,&birinci_son,&ikinci_ilk,&ikinci_son);
    return 0;
}

void N_ve_M_sayilarini_belirleme(){  //1
    printf("N sayisini belirleyiniz.(2'den buyuk olmali) ");
    while(1){
        scanf("%d",&N);
        if(N<=2){
            printf("N sayisi 2'den buyuk olmali tekrar deneyiniz. ");
            continue;
        }else{
            break;
        }
    }

    printf("\nM sayisi belirleyiniz.(8'den kucuk olmali) ");
    while (1){
        scanf("%d",&M);
        if(M>=8){
            printf("M sayisi 8'den kucuk olmali tekrar deneyiniz. ");
            continue;
        }else if(M<0){
            printf("M sayisi 0'dan buyuk olmali tekrar deneyiniz. ");
        }else{
            break;
        }
    }
}

void birinci_bagli_listeyi_olustur(node **ilk,node **son){  //2
    *ilk=NULL;
    *son=NULL;
    node *onceki=NULL;
    int sayac=1;
    char harf = 'A';

    while(sayac<=N){
        node *yeni=(node*)malloc(sizeof(node));
        yeni->harf = harf++;
        yeni->index = (rand()%7) - 3;
        yeni->next = NULL;

        if(*ilk==NULL){
            *ilk = yeni;
            yeni->prev = NULL;
        }else{
            yeni->prev = onceki;
            onceki->next = yeni;
        }
        onceki = yeni;
        sayac++;
    }
    *son = onceki;
    printf("--------------- birinci bagli liste ---------------\n");
    yaz(*ilk);
}

void ikinci_bagli_listeyi_olustur(node **ilk,node **son,node *birinci_son){  //2
    *ilk=NULL;
    *son=NULL;
    node *onceki=NULL;
    int sayac=1;
    char harf = birinci_son->harf+1;

    while(sayac<=M){
        node *yeni=(node*)malloc(sizeof(node));
        yeni->harf = harf++;
        yeni->index = (rand()%7) - 3;
        yeni->next = NULL;

        if(*ilk==NULL){
            *ilk = yeni;
            yeni->prev = NULL;
        }else{
            yeni->prev = onceki;
            onceki->next = yeni;
        }
        onceki = yeni;
        sayac++;
    }
    *son = onceki;
    printf("\n--------------- ikinci bagli liste ---------------\n");
    yaz(*ilk);
    printf("\n\n");
}

void yaz(node *ilk){
    node *temp=ilk; 
    printf("NULL <=> ");
    while(temp != NULL){
        printf("|%c , %d| <=> ",temp->harf,temp->index);
        temp = temp->next;
    }
    printf(" NULL");
}

void islemler(node **birinci_ilk,node **birinci_son,node **ikinci_ilk,node **ikinci_son){
    bool ilk_islem_mi=true;
    node *temp=*birinci_ilk;
    int adim=1;
    char en_son_eklenen_veya_silinen_harf;
    int en_son_eklenen_veya_silinen_index;

    while(1){ 

        if(ilk_islem_mi==true){
            int gitme_miktari=temp->index;
            if(gitme_miktari==0){
                printf("%d.adim %c %d oldugu icin ",adim++,temp->harf,temp->index);
                temp = yeni_dugum_ekle(&temp,&temp->next,birinci_son,ikinci_son);
                printf("yanina %c eklendi",temp->harf);

                en_son_eklenen_veya_silinen_harf=temp->harf;
                en_son_eklenen_veya_silinen_index=temp->index;

            }else if(gitme_miktari<0){
                printf("%d.adim %c %d oldugu icin %d geri gidiliyor.",adim++,temp->harf,temp->index,-temp->index);
                temp = geri_git(temp,gitme_miktari,birinci_ilk,birinci_son,ikinci_ilk,ikinci_son);

                en_son_eklenen_veya_silinen_harf=temp->harf;
                en_son_eklenen_veya_silinen_index=temp->index;

                printf("%c silindi.",temp->harf);
                node *onceki=temp->prev;
                node *sonraki=temp->next;
                temp = node_sil(&temp,&onceki,&sonraki,birinci_ilk,birinci_son,ikinci_ilk,ikinci_son);
            }else{
                printf("%d.adim %c %d oldugu icin %d ileri gidiliyor.",adim++,temp->harf,temp->index,temp->index);
                temp = ileri_git(temp,gitme_miktari,birinci_ilk,birinci_son,ikinci_ilk,ikinci_son);

                en_son_eklenen_veya_silinen_harf=temp->harf;
                en_son_eklenen_veya_silinen_index=temp->index;
                
                printf("%c silindi.",temp->harf);
                node *onceki=temp->prev;
                node *sonraki=temp->next;
                temp = node_sil(&temp,&onceki,&sonraki,birinci_ilk,birinci_son,ikinci_ilk,ikinci_son);
            }
            printf("\n");
            yaz(*birinci_ilk);
            printf("        ");
            yaz(*ikinci_ilk);
            ilk_islem_mi=false;
        }else{
            int gitme_miktari=en_son_eklenen_veya_silinen_index;

            if(gitme_miktari==0){
                printf("\n%d.adim %c %d oldugu icin ",adim++,en_son_eklenen_veya_silinen_harf,en_son_eklenen_veya_silinen_index);
                temp = yeni_dugum_ekle(&temp,&temp->next,birinci_son,ikinci_son);
                printf("yanina %c eklendi",temp->harf);

                en_son_eklenen_veya_silinen_harf=temp->harf;
                en_son_eklenen_veya_silinen_index=temp->index;
            }else if(gitme_miktari<0){
                printf("\n%d.adim %c %d oldugu icin %d geri gidiliyor.",adim++,en_son_eklenen_veya_silinen_harf,en_son_eklenen_veya_silinen_index,-en_son_eklenen_veya_silinen_index);
                gitme_miktari++;
                temp = geri_git(temp,gitme_miktari,birinci_ilk,birinci_son,ikinci_ilk,ikinci_son);

                en_son_eklenen_veya_silinen_harf=temp->harf;
                en_son_eklenen_veya_silinen_index=temp->index;

                printf("%c silindi.",temp->harf);
                node *onceki=temp->prev;
                node *sonraki=temp->next;
                temp = node_sil(&temp,&onceki,&sonraki,birinci_ilk,birinci_son,ikinci_ilk,ikinci_son);
            }else{
                printf("\n%d.adim %c %d oldugu icin %d ileri gidiliyor.",adim++,en_son_eklenen_veya_silinen_harf,en_son_eklenen_veya_silinen_index,en_son_eklenen_veya_silinen_index);
                gitme_miktari--;
                temp = ileri_git(temp,gitme_miktari,birinci_ilk,birinci_son,ikinci_ilk,ikinci_son);

                en_son_eklenen_veya_silinen_harf=temp->harf;
                en_son_eklenen_veya_silinen_index=temp->index;
                
                printf("%c silindi.",temp->harf);
                node *onceki=temp->prev;
                node *sonraki=temp->next;
                temp = node_sil(&temp,&onceki,&sonraki,birinci_ilk,birinci_son,ikinci_ilk,ikinci_son);
            }
            printf("\n");
            yaz(*birinci_ilk);
            printf("        ");
            yaz(*ikinci_ilk);
        }
        if(tek_node_kaldi_mi(birinci_ilk,ikinci_ilk)==true) break;
    }
}

node *node_sil(node **silinecek_node,node **onceki,node **sonraki,node **birinci_ilk,node **birinci_son,node **ikinci_ilk,node **ikinci_son){
    if(*silinecek_node == *birinci_ilk) *birinci_ilk = *sonraki;
    if(*silinecek_node == *birinci_son) *birinci_son = *onceki;
    if(*silinecek_node == *ikinci_ilk) *ikinci_ilk = *sonraki;
    if(*silinecek_node == *ikinci_son) *ikinci_son = *onceki;

    if((*onceki)!=NULL) (*onceki)->next=*sonraki;
    if((*sonraki)!=NULL) (*sonraki)->prev=*onceki;

    node *temp = *silinecek_node;
    temp = temp->next;
    free(*silinecek_node);
    *silinecek_node=NULL;
    return temp;
}

node *yeni_dugum_ekle(node **bulundugum_node,node **sonraki,node **birinci_son,node **ikinci_son){
    node *yeni=(node*)malloc(sizeof(node));
    yeni->harf = (*ikinci_son)->harf +1;
    yeni->index = (rand()%7) - 3;

    yeni->prev = *bulundugum_node;
    yeni->next= *sonraki;

    if(*bulundugum_node == *birinci_son) *birinci_son=yeni;
    if(*bulundugum_node == *ikinci_son) *ikinci_son=yeni;

    (*bulundugum_node)->next = yeni;
    if(*sonraki != NULL) (*sonraki)->prev = yeni;

    return yeni;
}

bool tek_node_kaldi_mi(node **birinci_ilk,node **ikinci_ilk){
    int sayac1=0;
    node *temp1=*birinci_ilk;

    while(temp1 != NULL){
        sayac1++;
        temp1 = temp1->next;
    }

    int sayac2=0;
    node *temp2 = *ikinci_ilk;

    while(temp2 != NULL){
        sayac2++;
        temp2 = temp2->next;
    }

    if((sayac1==1 && sayac2==0) || (sayac1==0 && sayac2==1)){
        return true;
    }else{
        return false;
    }
}

node *ileri_git(node *bulundugum_node,int gitme_miktari,node **birinci_ilk,node **birinci_son,node **ikinci_ilk,node **ikinci_son){
    int sayac=0;
    node *temp=bulundugum_node;
    while(sayac != gitme_miktari){
        if(temp == *birinci_son){
            temp = *ikinci_ilk;
        }else if(temp == *ikinci_son){
            temp = *birinci_ilk;
        }else{
            temp = temp->next;
        }
        sayac++;
    }
    return temp;
}

node *geri_git(node *bulundugum_node,int gitme_miktari,node **birinci_ilk,node **birinci_son,node **ikinci_ilk,node **ikinci_son){
    int sayac=0;
    gitme_miktari=-gitme_miktari;
    node *temp=bulundugum_node;
    while(sayac < gitme_miktari){
        if(temp == *birinci_ilk){
            temp = *ikinci_son;
        }else if(temp == *ikinci_ilk){
            temp = *birinci_son;
        }else{
            temp = temp->prev;
        }
        sayac++;
    }
    return temp;
}