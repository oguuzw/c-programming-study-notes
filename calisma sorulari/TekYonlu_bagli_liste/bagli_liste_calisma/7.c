#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node; 

void write_linked_list(node *n){
    node *iter=n; //itere n 'nin adresi verilir (iter gecici temp gibi)
    while(iter!=NULL){
        printf("%d\n",iter->data);
        iter = iter->next;
    }
}

node *create_linkedlist(int data){ //her seferinde malloc ile dugum olusturur
    node *n=(node*)malloc(sizeof(node));
    n->data=data;
    n->next=NULL;
    return n;
    printf("\n------------------\n");
};

void add_node_head_of_linkedlist(node** linkedlist,int data){
    node *new_linkedlist=create_linkedlist(data);
    new_linkedlist->next=*linkedlist;
    *linkedlist = new_linkedlist;

}

void add_node_end_of_linkedlist(node** linkedlist,int data){
    node *iter =*linkedlist; //ilk degeri kaybetmemek icin iter uzerinden ilerliyoruz (temp)
    while(iter->next != NULL){
        iter=iter->next;
    }
    iter->next=create_linkedlist(data);
}

int main(){
    node *n = (node*)malloc(sizeof(node));
    n->data=2;
    n->next= (node*)malloc(sizeof(node));
    n->next->data=3;
    n->next->next=NULL;

    printf("n->data adresi:%d",&n->data);
    printf("\nn->next adresi:%d",&n->next);
    printf("\nn->next->data adresi:%d",&n->next->data);
    printf("\nn->next->next adresi:%d",&n->next->next);

    printf("\n---------------------");

    printf("\nn->data:%d",n->data);
    printf("\nn->next:%d",n->next);
    printf("\nn->next->data:%d",n->next->data);
    printf("\nn->next->next:%d",n->next->next);

    printf("\n---------------------\nfonksiyon ile bagli listeyi yazdirma\n");

    write_linked_list(n);

    node *root=create_linkedlist(4); 
    write_linked_list(root);

    printf("---------------\nbasa eklenen yeni liste\n");
    add_node_head_of_linkedlist(&root,5);
    write_linked_list(root);

    printf("---------------\nsona eklenen yeni liste\n");
    add_node_end_of_linkedlist(&root,6);
    write_linked_list(root);
}

