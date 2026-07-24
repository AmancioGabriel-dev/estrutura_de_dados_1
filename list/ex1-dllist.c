/*
Escreva um algoritmo que troca dois nós adjacentes em uma lista linear duplamente encadeada se a lista tiver mais de um nó, dado o valor do primeiro dos dois nós. Assinatura: int TrocaAdjacentes(DLList *lista, void *key, int (*cmp)(void *, void *));
*/

#include <stdio.h>
#include <dllist.h>


int trocaAdjacentes(DLList *l , void *key , int (*cmp)(void* , void*)) {
    DLNode *spec;
    DLNode *adj;
    DLNode *prevspec;
    DLNode *nextadj;
    int stat;

    if (l != NULL) {
        if (l->first != NULL && key != NULL) {
            spec = l->first;
            stat = cmp(spec->data , key);

            while (spec->next != NULL && stat != 0) {
                spec = spec->next;
                stat = cmp(spec->data , key);
            }

            if (stat == 0 && spec->next != NULL) {
                adj = spec->next;
                prevspec = spec->prev;
                nextadj = adj->next;

                adj->prev = prevspec;
                adj->next = spec;

                spec->prev = adj;
                spec->next = nextadj;

                if (prevspec != NULL) {
                    prevspec->next = adj;
                } else {
                    l->first = adj;
                }

                if (nextadj != NULL) {
                    nextadj->prev = spec;
                }

                return 1;
            }
            
        }
    }
}