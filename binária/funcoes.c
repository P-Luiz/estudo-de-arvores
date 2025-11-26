#include <stdio.h>
#include "funcoes.h"
#include <stdlib.h>

//função para mostrar todos os elementos da arvore em ordem
void exibir(no *aux,int *cont){
    if(aux != NULL){
        exibir(aux->left, cont);
        printf(green"%dº: %d \n"reset,*cont,aux->dado);
        (*cont)++;
        exibir(aux->right,cont);
    }
}

//função para adicionar um nó na arvore
void adicionar(Arvore *arvore, int num){
    no *aux = arvore->raiz;
    no *novo = malloc(sizeof (no));
    if(novo == NULL){
        printf(red"erro de alocação!\n"reset);
        return;
    }
    novo -> right = NULL;
    novo -> left = NULL;
    novo -> dado = num;
    if(aux == NULL){
        arvore->raiz = novo;
        return;
    }
    while(1){
        if (aux -> dado > num){
            if (aux -> left == NULL){
                aux -> left = novo;
                printf(green"Número %d adicionado!\n"reset,num);
                return;
            }
            aux = aux->left;
        }
        if(aux -> dado < num){
            if(aux -> right == NULL){
                aux -> right = novo;
                printf(green"Número %d adicionado!\n"reset,num);
                return;
            }
            aux = aux->right;
        }
        if (aux->dado == num) {
            printf(red "Numero ja existe!\n" reset);
            free(novo);
            return;
        }
    }
}

//função para buscar um valor na arvore
void buscar (Arvore *arvore,int num){
    no *aux  = arvore->raiz;
    int cont = 0;
    while(1){
        if(aux->dado == num){
            if(cont <= 1){
                printf(green"número %d encontrado em %d passo!\n"reset,num,cont);
            }
            else{
                printf(green"número %d encontrado em %d passos!\n"reset,num,cont);
            }
            return;
        }
        if(num < aux->dado){
            aux = aux->left;
            cont ++;
            if (aux == NULL){
                printf(red"número não encontrado na arvore!\n"reset);
                return;
            }
        }
        if(num > aux->dado){
            aux = aux->right;
            cont ++;
            if (aux == NULL){
                printf(red"número não encontrado na arvore!\n"reset);
                return;
            }
        }
    }
}