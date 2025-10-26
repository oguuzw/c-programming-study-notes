#include <stdio.h>
#include <time.h>
int main(){
    srand(time(NULL));
    int N=(rand()%11)+5;
    printf("N:%d\n",N);
    int dizi1[N],dizi2[N];
    int *ptr_dizi1=dizi1,*ptr_dizi2=dizi2;

    for(int i=0;i<N;i++){
        *(ptr_dizi1+i)=(rand()%51)+50;
        *(ptr_dizi2+i)=(rand()%19)+2;
    }

    printf("dizi1 = { ");
    for(int i=0;i<N;i++) printf("%d ",*(ptr_dizi1+i));
    printf("}");

    printf("\ndizi2 = { ");
    for(int i=0;i<N;i++) printf("%d ",*(ptr_dizi2+i));
    printf("}"); 

    int sonuc[N];
    int *ptr_sonuc=sonuc;
    int i=0,j=N-1;
    while(i!=N){
        *(ptr_sonuc+i)=*(ptr_dizi1+i) % *(ptr_dizi2+j);
        i++;
        j--;
    }

    printf("\nsonuc = { ");
    for(int i=0;i<N;i++) printf("%d ",*(ptr_sonuc+i));
    printf("}");
    return 0;
}