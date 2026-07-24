/*
Enunciado: Escreva um algoritmo que recebe uma lista linear simplesmente encadeada e move o primeiro elemento da lista para a última posição. Se a lista estiver vazia ou possuir apenas um elemento, nada deve ser feito. Retorne 1 para sucesso e 0 caso contrário. Não pode alocar novos nós na lista. Assinatura: int MovePrimeiroParaFinal(SLList *l)
*/

#include <sllist.h>
#include <stdio.h>
#include <stdlib.h>

int movePrimeiroParaFinal(SLList *l) {
    SLNode *last;
    SLNode *first;
    if (l != NULL) {
        if (l->first != NULL) {
            last = l->first;
            first = l->first;
            while (last->next != NULL) {
                last = last->next;
            }
            l->first = first->next;
            last->next = first;
            first->next = NULL;
            return 1;
        }
    }
    return 0;
}