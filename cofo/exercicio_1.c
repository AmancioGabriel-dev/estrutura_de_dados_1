/*
Neste exercício, o objetivo é implementar o TAD Cofo básico (armazenando apenas inteiros) utilizando a API padrão demonstrada nas aulas e criar um programa principal para testá-lo
. Você deve garantir que seu código realize as seguintes operações:
Criar um cofo de inteiros(ok)
.
Inserir um inteiro no cofo(ok)
.
Remover um inteiro do cofo
.
Consultar um inteiro no cofo
.
Listar os elementos guardados no cofo
.
Destruir o cofo (apenas se ele estiver vazio)
.
Esvaziar o cofo (remover todos os itens de uma vez)
.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct _cofo_ {
    int maxItens;
    int nItens;
    int *item;
} Cofo;

Cofo *criaCofo(int maxItens) {
    Cofo *c;
    if (maxItens > 0) {
        c = (Cofo *) malloc(sizeof(Cofo));
        if (c != NULL) {
            c->item = (int *) malloc(sizeof(int) * maxItens);
            if (c->item != NULL) {
                c->nItens = 0;
                c->maxItens = maxItens;
                return c;
            }            
            free(c);
        }
        return NULL;
    }
}

int inserirValorCofo(Cofo *c , int item) {
    if (c != NULL) {
        if (c->nItens < c-> maxItens) {
            c->item[c->nItens] = item;
            c->nItens++;
            return 1;
        }
    }
    return 0;
}