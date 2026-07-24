#include <stdio.h>
#include <tree.h>

void preOrder(TNode *t , void (*visit)(void*)) {
    if (t != NULL) {
        visit(t->data);
        preOrder(t->l , visit);
        preOrder(t->r , visit);
    }
}

void simetrico(TNode *t , void (*visit)(void*)) {
    if (t != NULL) {
        simetric(t->l , visit);
        visit(t->data);
        simetric(t->r , visit);
    }
}

void posOrder(TNode *t , void (*visit)(void*)) {
    if (t != NULL) {
        posOrder(t->l , visit);
        posOrder(t->r , visit);
        visit(t->data);
    }
}

int abNumIntern(TNode *t) {
    int n = 0;
    int nl = 0;
    int nr = 0;

    if (t != NULL) {
        if (t->l != NULL || t->r != NULL) {
            n = 1;
        } else {
            n = 0;
        }

        nl = abNumIntern(t->l);
        nr = abNumIntern(t->r);

        return n + nl + nr;
    }
    return 0;
}

void *biggestElement(TNode *t) {
    if (t != NULL) {
        if (t->r != NULL) {
            return t->data;
        } else {
            return biggestElement(t->r);
        }
    }
    return NULL;
}