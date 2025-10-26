#include <stdio.h>
#include <string.h>

// Fonksiyon prototipleri
void DosyadaAra(char karakter, int sayi);
void DosyayaYaz();

FILE *geciciDosya; // geçici olarak eşleşen verileri tutacak dosya

void DosyadaAra(char karakter, int sayi)
{
    FILE *dosya;
    dosya = fopen("ogrenci.txt", "r");

    if (dosya == NULL)
    {
        printf("ogrenci.txt dosyasi acilamadi.\n");
        return;
    }

    geciciDosya = fopen("gecici.txt", "w"); // eşleşen kayıtları geçici olarak tutacağız
    if (geciciDosya == NULL)
    {
        printf("gecici.txt dosyasi acilamadi.\n");
        fclose(dosya);
        return;
    }

    char numara[20], ad[30];
    int vize, final;
    int i;

    while (fscanf(dosya, "%s %s %d %d", numara, ad, &vize, &final) != EOF)
    {
        int uzunluk = strlen(ad);
        int varMi = 0;

        for (i = 0; i < uzunluk; i++)
        {
            if (ad[i] == karakter)
            {
                varMi = 1;
                break;
            }
        }

        if (varMi == 1 && vize >= sayi && final >= sayi)
        {
            // eşleşen kayıtları geçici dosyaya yaz
            fprintf(geciciDosya, "%s %s %d %d\n", numara, ad, vize, final);
        }
    }

    fclose(dosya);
    fclose(geciciDosya);
}

void DosyayaYaz()
{
    geciciDosya = fopen("gecici.txt", "r");
    FILE *sonucDosya = fopen("sonuc.txt", "w");

    if (geciciDosya == NULL || sonucDosya == NULL)
    {
        printf("Dosya yazma islemi basarisiz.\n");
        return;
    }

    char numara[20], ad[30];
    int vize, final;
    double ortalama;
    char harfNotu[3];

    fprintf(sonucDosya, "----------------------------------------------------\n");

    while (fscanf(geciciDosya, "%s %s %d %d", numara, ad, &vize, &final) != EOF)
    {
        ortalama = vize * 0.4 + final * 0.6;

        if (ortalama <= 40)
            strcpy(harfNotu, "DD");
        else if (ortalama <= 70)
            strcpy(harfNotu, "CC");
        else
            strcpy(harfNotu, "AA");

        fprintf(sonucDosya, "%s %s %d %d Ort: %.2f Harf: %s\n",
                numara, ad, vize, final, ortalama, harfNotu);
    }

    fprintf(sonucDosya, "----------------------------------------------------\n");

    fclose(geciciDosya);
    fclose(sonucDosya);
}

int main()
{
    char karakter;
    int sayi;

    printf("Aranacak karakteri giriniz: ");
    scanf(" %c", &karakter);

    printf("Not siniri giriniz: ");
    scanf("%d", &sayi);

    DosyadaAra(karakter, sayi);
    DosyayaYaz();

    printf("Islem tamamlandi. sonuc.txt dosyasini kontrol ediniz.\n");

    return 0;
}
