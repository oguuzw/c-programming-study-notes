#include <stdio.h>
#include <stdlib.h>

struct Node {
    int veri;
    struct Node* sonraki;
};

void ekle(struct Node** bas, int yeniVeri) {
    struct Node* yeniNode = (struct Node*)malloc(sizeof(struct Node));
    yeniNode->veri = yeniVeri;
    yeniNode->sonraki = NULL;

    if (*bas == NULL) {
        *bas = yeniNode;
    } else {
        struct Node* temp = *bas;
        while (temp->sonraki != NULL) {
            temp = temp->sonraki;
        }
        temp->sonraki = yeniNode;
    }
}

void yazdir(struct Node* bas) {
    struct Node* temp = bas;
    printf("\nBağlı Liste: ");
    while (temp != NULL) {
        printf("%d -> ", temp->veri);
        temp = temp->sonraki;
    }
    printf("NULL\n");
}

int main() {
    struct Node* bas = NULL;
    int sayi;

    printf("Bağlı listeye sayı gir (bitirmek için -1):\n");

    while (1) {
        printf("Sayı gir: ");
        scanf("%d", &sayi);
        if (sayi == -1) {
            break;
        }
        ekle(&bas, sayi);
    }

    yazdir(bas);

    return 0;
}
