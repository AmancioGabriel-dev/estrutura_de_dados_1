#include <stdio.h>
#include <stdlib.h>
#include <sllist.h>

void *encontraIntersecao(SLList *l1 , SLList *l2) {
    SLNode *spec1;
    SLNode *spec2;

    if (l1 != NULL && l2 != NULL) {
        if (l1->first != NULL && l2->first != NULL) {
            spec1 = l1->first;

            while (spec1 != NULL) {
                spec2 = l2->first;

                while (spec2 != NULL) {
                    if (spec1 == spec2) {
                        return spec1->data;
                    }
                    spec2 = spec2->next;
                }

                spec1 = spec1->next;
            }
        }
    }
    return NULL;
}