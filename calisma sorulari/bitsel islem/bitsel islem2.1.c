#include <stdio.h>
/*
2. Kullanıcı tarafından girilen pozitif bir sayının ikili karşılığını dizi kullanmadan gösteriniz. İpucu:
long very tipi kullanabilirsiniz.
*/
long ikilige_cevir(int sayi){
    if(sayi==0) return 0;
    long basamak=ikilige_cevir(sayi/2);
    return basamak*10+(sayi%2);
}
int main(){
    int sayi;
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    printf("%ld",ikilige_cevir(sayi));
}