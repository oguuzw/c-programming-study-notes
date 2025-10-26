#include <stdio.h>
#include <string.h>

int main()
{
    FILE *dosya;
    char isim[100];
    long konumlar[100];  // Her satırın dosya içindeki byte konumunu saklayacağız
    int i = 0, N, mevcutSatir = 0, toplamKayit = 0;
    long konum;

    // 1. Aşama: Her satırın başlangıç konumunu belirle
    dosya = fopen("rastgele.txt", "r");
    if (dosya == NULL)
    {
        printf("Dosya acilamadi.\n");
        return 1;
    }

    while (!feof(dosya))
    {
        konumlar[toplamKayit] = ftell(dosya);
        if (fgets(isim, sizeof(isim), dosya) != NULL)
        {
            toplamKayit++;
        }
    }

    fclose(dosya);

    N = toplamKayit; // N sayısı dosyadaki kayıt sayısı kadar olacak

    // 2. Aşama: Kayıt uzunluğu kadar atlayarak N kayıt yazdır
    dosya = fopen("rastgele.txt", "r");
    if (dosya == NULL)
    {
        printf("Dosya acilamadi.\n");
        return 1;
    }

    for (i = 0; i < N; i++)
    {
        fseek(dosya, konumlar[mevcutSatir], SEEK_SET); // İlgili satıra git
        if (fgets(isim, sizeof(isim), dosya) != NULL)
        {
            printf("%s", isim); // Ekrana yaz
            int uzunluk = strlen(isim);
            if (isim[uzunluk - 1] == '\n')
            {
                uzunluk--; // '\n' karakterini uzunluktan düş
            }
            mevcutSatir = (mevcutSatir + uzunluk) % toplamKayit; // Yeni satıra geç
        }
    }

    fclose(dosya);

    return 0;
}
