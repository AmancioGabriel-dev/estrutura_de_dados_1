#include <stdio.h>
#include <stdlib.h>
#include <tree.h>

int abNumNosComSoFilhoEsquerdo(TNode *t) {
    if (t != NULL) {
        int n , nl , nr  = 0;
        if (t->l != NULL && t->r == NULL) {
            n = 1;
        } else {
            n = 0;
        }

        nl = abNumNosComSoFilhoEsquerdo(t->l);
        nr = abNumNosComSoFilhoEsquerdo(t->r);

        return n + nl + nr;
    }
    return 0;
}

TNode *abpRemoveMaior(TNode *t , void *key , int (*cmp)(void* , void*)) {
    int stat;
    if (t != NULL) {
        stat = cmp(key , t->data);

        if (stat > 0) {
            t->r = abpRemoveMaior(t->r , key , cmp);
        } else if (stat < 0) {
            t->l = abpRemoveMaior(t->l , key , cmp);
        } else {
            if (t->r == NULL && t->l == NULL) {
                free(t);
                return NULL;
            }
        }
        return t;
    }
    return NULL;
}

int comparaArvores(TNode *t1 , TNode *t2 , int(*getvalue)(void*)) {
    if (t1 == NULL && t2 == NULL) {
        return 1;
    }

    if (t1 == NULL || t2 == NULL) {
        return 0;
    }

    if (getvalue(t1) <= getvalue(t2)) {
        return 0;
    }

    return comparaArvores(t1->l , t2->l , getvalue) && comparaArvores(t1->r , t2->r , getvalue);
}