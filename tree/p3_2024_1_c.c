#include <stdio.h>
#include <stdlib.h>
#include <tree.h>

int abNumNosMenorQueH(TNode *t , int h) {
    if (t != NULL) {
        int n , nl , nr = 0;
        if (h > 0) {
            n = 1;
        } else {
            n = 0;
        }

        nl = abNumNosMenorQueH(t->l , h - 1);
        nr = abNumNosMenorQueH(t->r , h - 1);

        return n + nl + nr;
    }
    return 0;
}

int abCalcNumNosGrau1(TNode *t) {
    if (t != NULL) {
        int n , nl , nr = 0;
        if (t->l != NULL && t->r == NULL) {
            n = 1;
        } else if (t->l == NULL && t->r != NULL) {
            n = 1;
        } else {
            n = 0;
        }

        nl = abCalcNumNosGrau1(t->l);
        nr = abCalcNumNosGrau1(t->r);

        return n + nl + nr;
    }

    return 0;
}

int abDiferenciaNosCorresp(TNode *t1 , TNode *t2 , int (*getValue)(void *)) {
    if (t1 != NULL && t2 != NULL) {
        int n , nl , nr;
        if (getValue(t1->data) == getValue(t2->data)) {
            n = 1;
        } else {
            n = 0;
        }

        nl = abDiferenciaNosCorresp(t1->l , t2->l , getValue);
        nr = abDiferenciaNosCorresp(t1->r , t2->r , getValue);

        return n + nl + nr;
    }
    return 0;
}