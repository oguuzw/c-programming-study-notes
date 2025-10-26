#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */




typedef struct dugum{
	
	int veri;
	struct dugum *sonraki;
	
}dugum;


//verialma fonksiyonu 
dugum *verialma(int veri){
	dugum *yeni=(dugum*)malloc(sizeof(dugum));
	yeni->veri=veri;
	yeni->sonraki=NULL;
	return yeni;
}

//listeleme fonksiyonu
void listeyeEkle(dugum** ilk,int veri){
	dugum *yeni=verialma(veri);
	if(*ilk==NULL)
	{
		*ilk=yeni;
	}
	else
	{
		dugum *gecici=*ilk;
		while(gecici->sonraki!=NULL)
		{
			gecici=gecici->sonraki; 
		}
		gecici->sonraki=yeni;
	}
}

//listeyiyazdir fonksiyonu
void listeyiyazdir(dugum *ilk){
	dugum *gecici=ilk;
	while(gecici!=NULL)
	{
		printf("%d-> ",gecici->veri); 
		gecici=gecici->sonraki;
	}
	printf("NULL\n\n"); 
}
//dosyaya yazma fonksiyonu
void dosyayaYaz(dugum *ilk,const char* dosyaAdi){
	FILE *dosya=fopen(dosyaAdi,"w");
	
	dugum *gecici=ilk;
	while(gecici!=NULL)
	{
		fprintf(dosya,"%d -> ",gecici->veri);
		gecici=gecici->sonraki;
	}
	fprintf(dosya,"NULL\n");
	fclose(dosya);
}

//bellegi her zaman temziler
void listeyiSil(dugum *ilk) {
    dugum *gecici;
    while (ilk != NULL) {
        gecici = ilk;
        ilk = ilk->sonraki;
        free(gecici);
    }
}

//ortalama hesaplama fonksiyonu
float ortalamaHesapla(dugum *ilk){
	dugum *gecici=ilk;
	int toplam=0,sayac=0;
	while(gecici!=NULL)
	{
		toplam+=gecici->veri;
		gecici=gecici->sonraki;
		sayac++;
	}
	if(sayac==0)return 0;//içi boş
	return  (float)toplam/sayac;
	
}

//ortalamadan büyükleri yazdır
void ortalamadanbuyuk(dugum *ilk,dugum **yeniliste,float ortalama){
	dugum *gecici=ilk;
	while(gecici!=NULL)
	{
		if(gecici->veri>ortalama)
		{
			listeyeEkle(yeniliste,gecici->veri);
		}
		gecici=gecici->sonraki;
	}
}

//tersten yazdirma fonksiyonu
void terstenyazdir(dugum *ilk){
	if(ilk!=NULL)return 0;
	terstenyazdir(ilk->sonraki);
	printf("%d -> ",ilk->veri); 
}

//istenilen sıradaki elemanı yzdirma
void istenilen(dugum *ilk,int sira){
	dugum *gecici=ilk;
	int sayac=1;
	while(gecici!=NULL)
	{
		if(sayac==sira)
		{
			printf("%d %d. sirada bulunmaktadir",gecici->veri,sira); 
			return;
		}
		sayac++;
		gecici=gecici->sonraki;
	}
	
	printf("liste bu kadar uzun degil\n") ;
}

//aranan sayinin kacıncı sirada oldugunu bulma
void aranan(dugum *ilk,int sayi){
	dugum *gecici=ilk;
	int sayac=1;
	while(gecici!=NULL)
	{
		if(gecici->veri==sayi)
		{
			printf("%d sayisi %d. siradadir\n",sayi,sayac); 
			return;
		}
		sayac++;
		gecici=gecici->sonraki;
	}
	printf("%d sayisi bu listede yoktur\n"); 
}

//ardışık çiftleri yazdırma
void ciftleriyazdir(dugum *ilk){
	dugum *gecici=ilk;
	while(gecici!=NULL && gecici->sonraki!=NULL)
	{
		if(gecici->veri%2==0)
		{
			if(gecici->sonraki->veri%2==0)
			{
				printf("%d-%d ",gecici->veri,gecici->sonraki->veri);
				return; 
			}
		}
		gecici=gecici->sonraki;
		
	}
	printf("cift sayi ikilisi yoktur"); 
}

//katsayiya göre yazdırma
void katlariniyazdir(dugum *ilk,int kat){
	dugum *gecici=ilk;
	int sayac=1;
	while(gecici!=NULL)
	{
		if(sayac%kat==0)
		{
			printf("%d ",gecici->veri); 
		}
		gecici=gecici->sonraki;
		sayac++;
	}
	printf("\n\n"); 
}

//kendinden küçük sayi dizilrini yazdirma
void sayidizisiyaz(dugum *ilk) {
    dugum* gecici = ilk;

    while (gecici != NULL) {
        dugum* yenidizi = gecici;
        int sonlandi = 0;

        // Artan diziyi yazdırıyoruz
        while (yenidizi != NULL) {
            printf("%d ", yenidizi->veri);

            // Eğer bir sayı küçükse, diziyi sonlandırıyoruz
            if (yenidizi->sonraki != NULL && yenidizi->veri > yenidizi->sonraki->veri) {
                sonlandi = 1;  // Durumu sonlandırıyoruz
                break;
            }

            yenidizi = yenidizi->sonraki;
        }

        printf("\n");

        // Eğer dizi sonlandıysa, bir sonraki diziyi başlatıyoruz
        if (sonlandi) {
            gecici = yenidizi->sonraki;  // Yeni dizinin başına geçiyoruz
        } else {
            break;  // Eğer artan bir sayı dizisi bitti ise, çıkıyoruz
        }
    }
}

//en yakın sayıyı bulma
void enyakin(dugum *ilk,int sayi){
	dugum *gecici=ilk;
	int sayac=1,fark,gercekfark,sira,yakinsayi;
	while(gecici!=NULL)
	{
		fark=gecici->veri-sayi;
		if(fark<0)
		{
			fark=-fark;
		}
		if(sayac==1)
		{
			gercekfark=fark;
		}
		if(gercekfark>=fark)
		{
		    gercekfark=fark;
			sira=sayac;
			yakinsayi=gecici->veri;	
		}
		sayac++;
		gecici=gecici->sonraki;
	}
	printf("\n%d sayisina en yakın sayi:%d ve %d. siradadir",sayi,yakinsayi,sira); 
}



int main(int argc, char *argv[]) {
	
	//soru 1 int verilerden oluşan bir bağlı liste oluşturunuz. -1 girilene kadar veri girişini sağlayınız.Örnek: 1, 10, 20, 50, 90, 12, 9
    dugum *ilk=NULL;
    int sayi;
    printf("sayi gir(-1 girersen sonlanir)");
	while(1)
	{
		scanf("%d",&sayi);
		if(sayi==-1)break;
		listeyeEkle(&ilk,sayi);
	}
	  
	printf("\nbagli liste\n");
	listeyiyazdir(ilk);
	
	dosyayaYaz(ilk,"bagliListe.txt"); 
	
	//soru 2 ortalamayı heseapla
	float ortalama=ortalamaHesapla(ilk);
	printf("ortalama %.2f\n",ortalama);  
	
	//soru3 ortalamadan buyukleri yazdır yeni bi dügüm ile
	dugum *buyukler=NULL;
	ortalamadanbuyuk(ilk,&buyukler,ortalama);
	printf("ortalamadan buyuk olanlar:\n");
	listeyiyazdir(buyukler); 
  
    //soru4 Rekürsif olarak bağlı listeye yer alan sayıları tersten ekrana yazdırınız.
    printf("\ntersten yazilis:\n");
	terstenyazdir(ilk); 
  
  
    //soru5 istenilen sıradaki elemanı yazdirma
    printf("\n\nhangi siradaki elamani istiyorsun?\n");
	int sira;
	scanf("%d",&sira);  
    istenilen(ilk,sira);
  
    //soru6 Kullanıcının istediği sayının kaçıncı sırada olduğunu yazdırınız. Örnek : 10 sayısı ise 2 sıradadır
    printf("\n\nhangi sayiyi ariyorsun?\n");
	scanf("%d",&sayi);
	aranan(ilk,sayi);  
  
  
    //soru 7 Çift sayı ikililerini ekrana yazdırınız. 10-20, 50-90 şeklinde. İlk bulduğu ikiliyi yazdırınız. 20-50 ekran çıktısı olarak yazdırmayınız
    printf("\nilk cift sayi ikilisi\n"); 
    ciftleriyazdir(ilk);
  
  
    //SORU 8 Kullanıcı tarafından girilen artış miktarına göre ekrana yazdırınız
    printf("\n\nhangi sayinin katlarini yazdirmak istiyorsun:\n");
	int kat;
	scanf("%d",&kat);
	katlariniyazdir(ilk,kat);
  
  
    //soru 9 Bir sonraki sayı kendinden küçük olduğu sürece sayıları ekrana yazdırınız. Varsa diğer sayı dizileri de yazdırılacaktır. 
    sayidizisiyaz(ilk);
  
    
    //soru 10 Girilen sayıya en yakın sayının kaçıncı sırada ve hangi sayı olduğunu ekrana yazdırınız.
    printf("\n\nbir sayi giriniz:\n");
	scanf("%d",&sayi);
	enyakin(ilk,sayi);  
  
  
  
    listeyiSil(ilk);
    listeyiSil(buyukler);
	return 0;
}