#include <stdlib.h>
#include "cofo.h"

Cofo* cofCreate(int maxItens) {
    Cofo *cofo;
    if (maxItens > 0) {
        cofo = (Cofo*) malloc(sizeof(Cofo));
        if (cofo != NULL) {
            cofo->item = (void**) malloc(sizeof(void*) * maxItens);
            if (cofo->item != NULL) {
                cofo->maxItens = maxItens;
                cofo->numItens = 0;
                return cofo;
            }
            free(cofo);
        }
    }
    return NULL;
}

int cofDestroy(Cofo *cofo) {
    if (cofo != NULL) {
        free(cofo->item);
        free(cofo);
        return 1;
    }
    return 0;
}

int cofInsert(Cofo *cofo, void *elm) {
    if (cofo != NULL) {
        if (cofo->numItens < cofo->maxItens) {
            cofo->item[cofo->numItens] = elm;
            cofo->numItens++;
            return 1;
        }
    }
    return 0;
}

void* cofoQuery(Cofo *cofo, void *key, int (*cmp)(void*, void*)) {
    int i;
    if (cofo != NULL) {
        for (i = 0; i < cofo->numItens; i++) {
            if (cmp(key, cofo->item[i]) == 1)
                return cofo->item[i];
        }
    }
    return NULL;
}

void* cofoRemove(Cofo *cofo, void *key, int (*cmp)(void*, void*)) {
    int i, j;
    void *data;
    if (cofo != NULL) {
        for (i = 0; i < cofo->numItens; i++) {
            if (cmp(key, cofo->item[i]) == 1) {
                data = cofo->item[i];
                for (j = i; j < cofo->numItens - 1; j++)
                    cofo->item[j] = cofo->item[j + 1];
                cofo->numItens--;
                return data;
            }
        }
    }
    return NULL;
}

int cofoEsvaziar(Cofo *cofo) {
    if (cofo != NULL) {
        cofo->numItens = 0;
        return 1;
    }
    return 0;
}
