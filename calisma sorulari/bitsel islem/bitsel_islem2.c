#include <stdio.h>
/*
2. Kullanıcı tarafından girilen pozitif bir sayının ikili karşılığını dizi kullanmadan gösteriniz. İpucu:
long very tipi kullanabilirsiniz.
*/
long ikilik_hali=0;
long ikilige_cevir(int sayi){
    if(sayi==0) return 0;
    ikilige_cevir(sayi/2);
    ikilik_hali+=(sayi%2);
    ikilik_hali*=10;
    return ikilik_hali;

}
int main(){
    int sayi;
    printf("sayi giriniz:");
    scanf("%d",&sayi);
    printf("%ld",ikilige_cevir(sayi)/10); // fazladan carpı 10 oldugu icin 10'a bolduk
}