#include <stdio.h>
#include "funcoes.h"
#include <stdlib.h>
 
int main(){
    int escolha, fim = 0,num,cont;
    Arvore *arvore = malloc (sizeof (Arvore));
    arvore -> raiz = NULL;
    no *aux;
    while (fim != 9){
        printf(green"\n\n---------------------\n"
        "=     M E N U       =\n"
        "---------------------\n"
        "1 - Mostrar dados\n"
        "2 - Adicionar dado\n"
        "3 - Remover dado\n"
        "4 - Buscar dado\n"
        "5 - Sair\n"reset);
        scanf("%d",&escolha);
        system("clear");
        switch(escolha){
            case 1:
                if(arvore->raiz == NULL){
                    printf(red"Arvore vazia!\n"reset);
                    break;
                }
                cont = 1;
                printf(blue"---------------------\n"
                "=   N Ú M E R O S   =\n"
                "---------------------\n"reset);
                aux = arvore->raiz;
                exibir(aux,&cont);
                break;
            case 2:
                printf("digite o número que quer adicionar:\n");
                scanf("%d",&num);
                adicionar(arvore,num);
                break;
            case 3:
                    if(arvore -> raiz == NULL){
                        printf(red"a arvore esta vazia!\n"reset);
                        break;
                    }
                    aux = arvore->raiz;
                    cont = 1;
                    while(1){
                        exibir(aux,&cont);
                        printf("qual número você quer remover?\n");
                        scanf("%d",&num);
                        cont = buscar(arvore,num);
                        if (cont == 1){
                            arvore->raiz = remover(arvore->raiz,num);
                            printf(green"número : %d removido com sucesso!\n"reset,num);
                            break;
                        }
                        else{
                            printf(red"digite um número válido!\n"reset);
                        }
                    }
                break;
            case 4:
                if(arvore->raiz == NULL){
                    printf(red"a arvore esta vazia!\n"reset);
                    break;
                }
                printf("qual valor você quer buscar ?\n");
                scanf("%d",&num);
                buscar(arvore,num);
                break;
            case 5:
                fim = 9;
                break;
            default:
                printf(red "escolha inválida! \n" reset);
        }
        }
    return 0;
}