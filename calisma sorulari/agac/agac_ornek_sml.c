#include <stdio.h>
#include <stdlib.h>

typedef struct tree
{
    int data;
    struct tree *left;
    struct tree *right;
}tree;

tree *ekle(tree *root, int data)
{
    if (root == NULL)
    {
        tree *kok = (tree*)malloc(sizeof(tree));
        kok->left = NULL;
        kok->right = NULL;
        kok->data = data;
        return kok;
    }
    
    if (data < root->data)
    {
        root->left = ekle(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = ekle(root->right, data);
    }
    return root;
}

void inorder(tree *root)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left);
    printf("%d\t", root->data);
    inorder(root->right);
}

void preorder(tree *root)
{
    if (root == NULL)
    {
        return;
    }
    printf("%d\t", root->data);
    inorder(root->left);
    inorder(root->right);
}

void postorder(tree *root)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left);
    inorder(root->right);
    printf("%d\t", root->data);
}

int find(tree *root, int aranan)
{
    if (root == NULL)
    {
        return -1;
    }
    if (root->data == aranan)
    {
        return 1;
    }
    
    if (aranan < root->data)
    {
        return find(root->left, aranan);
    }
    else
    {
        return find(root->right, aranan);
    }
}

int main() {
    tree *root = NULL;
    root = ekle(root, 30);
    for (int i = 0; i < 10; i++)
    {
        root = ekle(root, i*7);
    }
    inorder(root);
    printf("\n");
    preorder(root);
    printf("\n");
    postorder(root);
    printf("%d", find(root, 1));
    return 0;
}
