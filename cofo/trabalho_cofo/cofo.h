#ifndef COFO_H
#define COFO_H

typedef struct _cofo_ {
    int maxItens;
    int numItens;
    void **item;
} Cofo;

Cofo*  cofCreate(int maxItens);
int    cofDestroy(Cofo *cofo);
int    cofInsert(Cofo *cofo, void *elm);
void*  cofoQuery(Cofo *cofo, void *key, int (*cmp)(void*, void*));
void*  cofoRemove(Cofo *cofo, void *key, int (*cmp)(void*, void*));
int    cofoEsvaziar(Cofo *cofo);

#endif
