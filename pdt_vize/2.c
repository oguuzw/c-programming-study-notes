#include <stdio.h>

int yukseklik; // Global olarak yükseklik saklanacak

void ucgenYaz(int satir) {
    if (satir > yukseklik) {
        return; // Rekürsiyon bitiş koşulu
    }

    int bosluk = yukseklik - satir;
    int yildiz = 2 * satir - 1;
    int i;

    // Boşlukları yaz
    for (i = 0; i < bosluk; i++) {
        printf(" ");
    }

    // Yıldızları yaz
    for (i = 0; i < yildiz; i++) {
        printf("*");
    }

    printf("\n");

    ucgenYaz(satir + 1); // Bir sonraki satıra geç
}

int main() {
    printf("Ucgenin yuksekligini giriniz: ");
    scanf("%d", &yukseklik);

    ucgenYaz(1); // 1. satırdan başla

    return 0;
}
