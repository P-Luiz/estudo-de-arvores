#ifndef funcoes_h
#define funcoes_h

typedef struct no{
    int dado;
    struct no *right;
    struct no *left;
}no;

typedef struct{
    no *raiz;
}Arvore;

#define red "\033[31m" 
#define green "\033[32m"
#define blue "\033[34m"
#define reset "\033[0m"

//função para mostrar todos os elementos da arvore em ordem
void exibir(no *aux,int *cont);

//função para adicionar um nó na arvore
void adicionar(Arvore *arvore, int num);

//função para buscar um valor na arvore
int buscar (Arvore *arvore, int num);

//função para remover um valor
no *remover (no *aux, int num);

#endif