#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct node {
    int sayi;
    struct node *next;
}node; 

node *eleman_ekle();
void listeyi_yaz(node *head);
void sirala(node *head);
void sayi_guncelle(node *head);
void ortalamaAl_yeniDugumeEkle(node *head);
void tekleri_cifte(node *head);
void tekra_edenleri_sil(node *head);
void sayi_degistirme(node *head);
void moduler_silme(node *head);


int main(){
    node *head;
    head=eleman_ekle();
    sirala(head);
    //sayi_guncelle(head);
    //ortalamaAl_yeniDugumeEkle(head);
    //tekleri_cifte(head);
    //tekra_edenleri_sil(head);
    //sayi_degistirme(head);
    moduler_silme(head);
    return 0;
}



node *eleman_ekle(){
    int sayi;
    node *head=NULL;
    node *temp=NULL;
    printf("sayi giriniz.(cikmak icin -1 basiniz.)\n");
    while(1){
        scanf("%d",&sayi);
        if(sayi==-1){
            if(temp!=NULL){  //ilk sayinin -1 girilme ihtimaline karsi
                temp->next=head;
                break;
            }    
        }

        node *yeni=(node*)malloc(sizeof(node));
        yeni->sayi=sayi;
        yeni->next=NULL;

        if(head==NULL){
            head=yeni;
            temp=yeni;
        }else{
            temp->next=yeni;
            temp=yeni;
        }
    }
    listeyi_yaz(head);
    return head;
}

void listeyi_yaz(node *head){
    node *temp=head;
    printf("\n");
    do{
        printf("|%d - %x adres:%x| -> ",temp->sayi,temp->next,temp);
        temp = temp->next;
    }while(temp!=head);
}

/*1. Tek yönlü veya  dairesel  bir  bağlı listeye  kullanıcı tarafından girilen sayılar  büyükten 
küçüğe  olacak  şekilde  bağlı  listeye  elemanları  ekleyiniz. -1  girildiğinde  işlemi 
tamamlayınız.*/
void sirala(node *head){
    
    int temp_siralama;
    while(1){
        node *temp=head;
        bool yer_degisti_mi=false;
        do{
            if(temp->sayi < temp->next->sayi){
                temp_siralama=temp->sayi;
                temp->sayi=temp->next->sayi;
                temp->next->sayi=temp_siralama;
                yer_degisti_mi=true;
            }
            temp = temp->next;
        }while(temp->next != head);
        if(yer_degisti_mi==false) break;
    }
    printf("\n--------------------------- SIRALANMIS LISTE ----------------------------");
    listeyi_yaz(head);
}

/*2. Herhangi bir sayı güncellendiğinde sıralamayı dikkate alarak güncellenen sayıyı bağlı 
listedeki ilgili düğüme yerleştiriniz.*/
void sayi_guncelle(node *head){
    printf("\nhangi sayiyi guncellemek istiyorsunuz.");
    int sayi;
    scanf("%d",&sayi);
    node *temp=head;
    do{
        if(temp->sayi==sayi){
            printf("yerine gelecek sayiyiyi giriniz.\n");
            scanf("%d",&temp->sayi);
            break;
        }
        temp = temp->next;
    }while(temp!=head);
    sirala(head);
}

/*3. Her ikili sayının ortalamasını alıp aşağıdaki şekilde yeni düğüme ekleyiniz*/
void ortalamaAl_yeniDugumeEkle(node *head){
    node *temp=head;
    do{
        float ortalama=(temp->sayi + temp->next->sayi)/2.0;
        node *yeni=(node*)malloc(sizeof(node));
        yeni->sayi = (int)ortalama;
        yeni->next = temp->next;

        temp->next=yeni;

        temp = yeni->next;
    }while(temp!=head);
    printf("\n-----------------ortalamalari alinmis liste-----------------");
    listeyi_yaz(head);
}

/*4. Tek olan sayıları en yakın çift sayıya çeviriniz.*/
void tekleri_cifte(node *head){
    node *temp=head;
    do{
        if(temp->sayi %2 ==1){
            temp->sayi+=1;
        }
        temp = temp->next;
    }while(temp!=head);
    printf("\n------------------------ TEKLER CIFTE DONUSMUS LISTE ----------------------------");
    listeyi_yaz(head);
}

/*5. Tekrar eden sayı varsa diğer sayıları siliniz. */
void tekra_edenleri_sil(node *head){
    node *temp=head;
    node *prev=NULL;
    do{
        if(temp->sayi == temp->next->sayi){
            if(prev==NULL){
                head = temp->next;
                free(temp);
                temp=head;
            }else{
                prev->next=temp->next;
                free(temp);
                temp=prev->next;
            }
        }else{
            prev=temp;
            temp=temp->next;
        }
    }while(temp->next!=head);
    printf("\n--------------------------TEKRAR EDENLERI SILINMIS HALI---------------------------");
    listeyi_yaz(head);
}

/*6.Kullanıcının istediği sıradaki elemanı yine kullanıcının belirleyeceği yeni sıraya gönderiniz.*/
void sayi_degistirme(node *head){
    node *temp=head;
    node *prev=NULL;
    int sira,sayac=1;
    printf("\nhangi siradaki elemani degistirmek istiyorsunuz.");
    scanf("%d",&sira);
    int mevcut_siradaki_sayi;
    do{
        if(sira==sayac){
            mevcut_siradaki_sayi=temp->sayi;
            if(prev==NULL){
                head=temp->next;
                free(temp);
            }else{
                prev->next = temp->next;
                free(temp);
            }
            break;
        }
        prev=temp;
        sayac++;
        temp=temp->next;
    }while(temp!=head);

    printf("\nyeni sira belirleyiniz.");
    int yeni_sira;
    scanf("%d",&yeni_sira);

    node *temp2=head;
    node *prev2=NULL;
    int sayac2=1;
    do{
        if(yeni_sira==sayac2){
            node *yeni=(node*)malloc(sizeof(node));
            yeni->sayi=mevcut_siradaki_sayi;
            
            if(prev==NULL){
                head=yeni;
                yeni->next=temp2;
            }else{
                prev2->next=yeni;
                yeni->next=temp2;
            }
            break;
        }
        prev2=temp2;
        sayac2++;
        temp2=temp2->next;
    }while(temp2!=head);

    printf("---------istenilen siradaki eleman degismis hali---------------");
    listeyi_yaz(head);
}

/*7. Kullanıcının istediği modüler sistemde elemanları siliniz.Mod giriniz:2,(Dolayısıyla Index=2 ve katlarını silinecektir.)*/
void moduler_silme(node *head){
    printf("\nmod giriniz.");
    int mod;
    scanf("%d",&mod);
    
    node *temp=head;
    node *prev=NULL;
    int sayac=1;
    do{
        if(sayac%mod==0){
            if(prev==NULL){
                head=temp->next;
                free(temp);
                temp=head;
            }else{
                prev->next=temp->next;
                free(temp);
                temp=prev->next;
            }
        }else{
            prev= temp;
            temp = temp->next;
        }
        sayac++;
    }while(temp!=head);
    printf("\n------------------------- %d modlu indexler silinmis hali----------------------",mod);
    listeyi_yaz(head);
}