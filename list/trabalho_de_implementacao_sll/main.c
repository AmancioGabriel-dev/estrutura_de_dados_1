#include <stdio.h>
#include <stdlib.h>
#include "sllist.h"

/* Comparador de inteiros, mesma convencao das funcoes de conjunto:
   retorna 0 quando sao iguais. */
int cmpInt(void *a, void *b) {
    int x = *(int*)a;
    int y = *(int*)b;
    return (x == y) ? 0 : 1;
}

/* Insere um inteiro na lista (aloca uma copia do valor no heap). */
void inserir(SLList *l, int valor) {
    int *v = (int*) malloc(sizeof(int));
    if (v == NULL) {
        printf("Erro: sem memoria.\n");
        return;
    }
    *v = valor;
    if (sllInsertFirst(l, v))
        printf("Inserido %d.\n", valor);
    else {
        printf("Erro ao inserir.\n");
        free(v);
    }
}

/* Remove o primeiro no cujo dado == valor. Retorna 1 se removeu, 0 se nao achou. */
int removerEspecifico(SLList *l, int valor) {
    SLNode *ant = NULL;
    SLNode *cur = l->first;
    while (cur != NULL) {
        if (*(int*)cur->data == valor) {
            if (ant == NULL)
                l->first = cur->next;
            else
                ant->next = cur->next;
            free(cur->data);
            free(cur);
            return 1;
        }
        ant = cur;
        cur = cur->next;
    }
    return 0;
}

/* Imprime todos os elementos da lista. */
void listar(SLList *l, const char *nome) {
    SLNode *p;
    printf("%s: [ ", nome);
    for (p = l->first; p != NULL; p = p->next)
        printf("%d ", *(int*)p->data);
    printf("]\n");
}

/* Esvazia C3 liberando SO os nos. Os dados (int*) pertencem a C1/C2 -
   liberar aqui causaria double free. */
void limparC3(SLList *l) {
    SLNode *p = l->first;
    SLNode *prox;
    while (p != NULL) {
        prox = p->next;
        free(p);
        p = prox;
    }
    l->first = NULL;
}

int lerInt(const char *msg) {
    int x;
    printf("%s", msg);
    scanf("%d", &x);
    return x;
}

void menu() {
    printf("\n===== MENU =====\n");
    printf("1 - Inserir C1\n");
    printf("2 - Inserir C2\n");
    printf("3 - Remover C1 (especifico)\n");
    printf("4 - Remover C2 (especifico)\n");
    printf("5 - Listar C1\n");
    printf("6 - Listar C2\n");
    printf("7 - Listar C3\n");
    printf("8 - Intersecao  -> C3\n");
    printf("9 - Uniao       -> C3\n");
    printf("0 - Sair\n");
    printf("Opcao: ");
}

int main() {
    SLList *c1 = sllCreate();
    SLList *c2 = sllCreate();
    SLList *c3 = sllCreate();
    int op, valor;

    if (c1 == NULL || c2 == NULL || c3 == NULL) {
        printf("Erro ao criar as listas.\n");
        return 1;
    }

    do {
        menu();
        if (scanf("%d", &op) != 1) break;   /* entrada invalida encerra */

        switch (op) {
            case 1:
                valor = lerInt("Valor a inserir em C1: ");
                inserir(c1, valor);
                break;
            case 2:
                valor = lerInt("Valor a inserir em C2: ");
                inserir(c2, valor);
                break;
            case 3:
                valor = lerInt("Valor a remover de C1: ");
                if (removerEspecifico(c1, valor)) printf("Removido.\n");
                else printf("Nao encontrado em C1.\n");
                break;
            case 4:
                valor = lerInt("Valor a remover de C2: ");
                if (removerEspecifico(c2, valor)) printf("Removido.\n");
                else printf("Nao encontrado em C2.\n");
                break;
            case 5: listar(c1, "C1"); break;
            case 6: listar(c2, "C2"); break;
            case 7: listar(c3, "C3"); break;
            case 8:
                limparC3(c3);
                sllInterseccao(c1, c2, c3, cmpInt);
                printf("C3 = intersecao de C1 e C2.\n");
                listar(c3, "C3");
                break;
            case 9:
                limparC3(c3);
                sllUniao(c1, c2, c3, cmpInt);
                printf("C3 = uniao de C1 e C2.\n");
                listar(c3, "C3");
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida.\n");
        }
    } while (op != 0);

    /* libera C3 (so nos) antes dos donos dos dados */
    limparC3(c3);
    while (c1->first != NULL) free(sllRemoveFirst(c1));
    while (c2->first != NULL) free(sllRemoveFirst(c2));
    free(c1);
    free(c2);
    free(c3);
    return 0;
}
