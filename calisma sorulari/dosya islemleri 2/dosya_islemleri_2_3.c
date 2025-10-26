#include <stdio.h>
/*
3. “dosya.txt” dosyasını kullanıcının girdiği başlangıç ve artış miktarı 
parametrelerine göre okuyacak bir fonksiyon ile yazınız.
RastgeleOku(FILE *dosya, int baslangicIndex, int artisMiktarı)
Örnek: baslangicIndex:0, artisMiktarı 2 ise Ekran çıktısı: acEG2
*/
void Rastgele_Oku(FILE *dosya,int baslangic_index,int artis_miktari){
    char karakter;
    fseek(dosya,baslangic_index,SEEK_SET); //baslangic noktasi
    while((karakter=fgetc(dosya))!=EOF){ 
        putchar(karakter);
        fseek(dosya,(artis_miktari-1),SEEK_CUR);
    }
}
int main(){
    FILE *dosya=fopen("dosya.txt","r");
    int baslangic_index,artis_miktari;
    if(dosya==NULL) printf("acilmadi.");

    printf("baslangic index giriniz:");
    scanf("%d",&baslangic_index); 

    printf("artis miktari giriniz:");
    scanf("%d",&artis_miktari);

    Rastgele_Oku(dosya,baslangic_index,artis_miktari);
    fclose(dosya);
}