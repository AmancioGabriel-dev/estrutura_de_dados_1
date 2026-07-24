/*
Escreva um algoritmo que recebe duas listas lineares simplesmente encadeadas (L1 e L2) e uma função de comparação cmp. O algoritmo deve remover de L1 todos os nós cujos valores também estão presentes em L2. O algoritmo deve retornar a quantidade de nós removidos. Não é permitido alocar novos nós. Assinatura: int RemoveComunsL1(SLList *l1, SLList *l2, int (*cmp)(void *, void *)) OBS: A função cmp retorna 0 se os argumentos forem iguais
*/

#include <sllist.h>
#include <stdio.h>

int removeComunsL1(SLList *l1 , SLList *l2 , int (*cmp)(void* , void*)) {
    int deleted = 0;
    SLNode *spec1;
    SLNode *prev1;
    SLNode *spec2;

    if (l1 != NULL && l2 != NULL) {
        if (l1->first != NULL && l2->first != NULL) {
            spec1 = l1->first;
            prev1 = NULL;
            
            while(spec1->next != NULL) {
                spec2 = l2->first;
                int achou = cmp(spec1->data , spec2->data);

                while(spec2->next != NULL && achou == 0) {

                    if (cmp(spec1->data , spec2->data) == 0) {
                        achou = 1;
                    } else {
                        spec2 = spec2->next;
                    }
                }

                if (achou == 1) {
                    SLNode *prox = spec1->next;
                    
                    if (prev1 == NULL) {
                        l1->first = prox;
                    } else {
                        prev1->next = prox;
                    }

                    free(spec1);
                    spec1 = prox;
                    deleted++;
                } else {
                    prev1 = spec1;
                    spec1 = spec1->next;
                }
            }
            return deleted;
        }
    }
    return deleted;
}