#include <stdio.h>
#include <stdlib.h>

typedef struct node {  
    int data;
    struct node *next;
}node;

struct node* bagli_liste_olustur(int data){
    node* n = (node*)malloc(sizeof(node));
    n->data=data;
    n->next=NULL;
    return n;
};

void yaz(node *n);
void liste_basina_eleman_ekle(node **bagli_liste,int data);

int main(){

    node* a = (node*)malloc(sizeof(node)); 
    a->data = 1;
    a->next = NULL;

    a->next = (node*)malloc(sizeof(node));
    a->next->data = 2;
    a->next->next = NULL;   

    printf("%d\n",a->data);
    printf("%d\n",a->next);

    printf("%d\n",a->next->data);
    printf("%d\n",a->next->next);
    printf("------------\n");
    yaz(a);

    node* root=bagli_liste_olustur(5);
    yaz(root);
    printf("\nliste basina eleman eklendikten sonra\n");
    liste_basina_eleman_ekle(&root,9);
    yaz(root);
    return 0;
}

void yaz(node *n){
    node *temp = n;
    while(temp != NULL){
        printf("\n%d",temp->data);
        temp = temp->next;
    }
    printf("\n------------");
}

void liste_basina_eleman_ekle(node **bagli_liste,int data){
    node *yeni_bagli_liste=bagli_liste_olustur(data);
    yeni_bagli_liste->next=bagli_liste;
    *bagli_liste=yeni_bagli_liste; 
}