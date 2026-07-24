/*
Escreva um algoritmo que recebe uma lista circular duplamente encadeada e troca um nó especificado pela chave de posição com o no seguinte a ele (trocando os nós de posição e não somente os dados). Assinatura: int TrocaPosEspec(DLList *l, void *key, int (*cmp)(void *, void *));
*/

#include <stdio.h>
#include <dllist.h>

int trocaPosEspec(DLList *l , void *key , int (*cmp)(void * , void *)) {
    DLNode *spec;
    DLNode *adj;
    DLNode *prevspec;
    DLNode *nextadj;
    int stat;

    if (l != NULL) {
        if (l->first != NULL && key != NULL) {
            spec = l->first;
            stat = cmp(spec->data , key);
            while (spec->next != l->first && stat != 0) {
                spec = spec->next;
                stat = cmp(spec->data , key);
            }

            if (stat == 0 && spec->next != spec) {
                adj = spec->next;
                prevspec = spec->prev;
                nextadj = adj->next;

                adj->prev = prevspec;
                adj->next = spec;

                spec->prev = adj;
                spec->next = nextadj;

                prevspec->next = adj;
                nextadj->prev = spec; 

                if (l->first == spec) {
                    l->first = adj;
                } else if (l->first == adj) {
                    l->first = spec;
                }

            }

            return 1;
        }
    }
    return 0;
}