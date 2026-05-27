#include <stdio.h>

struct Node {
    int val;
    struct Node* left;
    struct Node* right;
    struct Node* next;
};

struct Node* connect(struct Node* root) {
	if(root != NULL) {
        if(root->left != NULL) {
            root->left->next = root->right;
            if(root->next)
                 root->right->next = root->next->left;
        }
        if(root->left != NULL && root->left->right != NULL) {
            root->left->right->next = root->right->left;
        }
        connect(root->left);
        connect(root->right);
        return root;
    }
    return NULL;
}

struct Node* Inserir(struct Node* root, int val) {
    if(root==NULL) {
        struct Node *aux = (struct Node*)malloc(sizeof(struct Node));
        aux->next = NULL;
        aux->left = NULL;
        aux->right = NULL;
        aux->val = val;
        return aux;
    } else {
        if(val < root->val) {
            root->left = Inserir(root->left, val);
        } else {
            root->right = Inserir(root->right, val);
        }
        return root;
    }
}

int main() {
    struct Node *arv = NULL;

    arv = Inserir(arv, 10);
    arv = Inserir(arv, 5);
    arv = Inserir(arv, 15);
    arv = Inserir(arv, 8);      //o next desse nodo aqui aponta para
    arv = Inserir(arv, 12);     //esse nodo aqui

    arv = connect(arv);

    printf("Valor do nodo proximo do filho a direita do filho a esquerda da raiz: %d ", arv->left->right->next->val);

    return 0;
}
