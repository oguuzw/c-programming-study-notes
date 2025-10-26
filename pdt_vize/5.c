#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Rastgele N x 2 matris üretme
void MatrisUret(int mat[][2], int N, int sutun)
{
    for (int i = 0; i < N; i++)
    {
        mat[i][0] = 1 + rand() % 15; // sayı: 1–15
        mat[i][1] = 1 + rand() % 7;  // frekans: 1–7
    }

    // Matrisin içeriğini göster (kontrol için)
    printf("Uretilen Matris (sayi - frekans):\n");
    for (int i = 0; i < N; i++)
    {
        printf("%d - %d\n", mat[i][0], mat[i][1]);
    }
    printf("\n");
}

// Binary yazdırma
void BinaryYazdir(unsigned long long encoded)
{
    int basla = 0;
    for (int i = 63; i >= 0; i--)
    {
        int bit = (encoded >> i) & 1;
        if (bit == 1) basla = 1;
        if (basla) printf("%d", bit);
    }
    if (!basla) printf("0");
    printf("\n");
}

int main()
{
    srand(time(NULL)); // Rastgelelik için

    int N = 1 + rand() % 9; // N < 10 şartını sağlayacak rastgele sayı (1–9)
    int mat[9][2];          // Maksimum 9 satır

    MatrisUret(mat, N, 2);  // N x 2'lik matris üret

    unsigned long long encoded = 0;

    for (int i = 0; i < N; i++)
    {
        int sayi = mat[i][0];      // 4 bit
        int frekans = mat[i][1];   // 3 bit

        int parca = (sayi << 3) | frekans;  // 7 bitlik yapı

        encoded = (encoded << 7) | parca;   // Yeni parçayı sola kaydırarak birleştir
    }

    printf("Sifreli veri (bitsel): ");
    BinaryYazdir(encoded);

    return 0;
}
