#include <stdio.h>

int main()
{
    int sayilar[] = {20, 60, 45, 42, 23, 24, 26, 125, 66, 55, 145, 50, 30, 40};
    int *ptr = sayilar;
    int i, toplam = 0, adet = 0;
    float ortalama;

    int diziBoyutu = sizeof(sayilar) / sizeof(sayilar[0]); // Dinamik boyut hesabı

    // 1. Adım: Tek indisli elemanların ortalamasını hesapla
    for (i = 1; i < diziBoyutu; i += 2)
    {
        toplam += *(ptr + i);
        adet++;
    }

    ortalama = (float)toplam / adet;

    printf("Ortalama: %.2f\n", ortalama);
    printf("Ortalamadan buyuk olan tek indisli sayilar:\n");

    // 2. Adım: Ortalamadan büyük olan tek indisli elemanları yazdır
    for (i = 1; i < diziBoyutu; i += 2)
    {
        if (*(ptr + i) > ortalama)
        {
            printf("%d ", *(ptr + i));
        }
    }

    printf("\n");

    return 0;
}
