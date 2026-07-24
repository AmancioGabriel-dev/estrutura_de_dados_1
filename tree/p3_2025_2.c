#include <stdio.h>
#include <stdlib.h>
#include <tree.h>

int abContaNosComDoisFilhos(TNode *t) {
    if (t != NULL) {
        int n , nl , nr = 0;
        if (t->l != NULL && t->r != NULL) {
            n = 1;
        }else {
            n = 0;
        }

        nl = abContaNosComDoisFilhos(t->l);
        nr = abContaNosComDoisFilhos(t->r);
        return n + nl + nr;
    }
    return 0;
}

int absContaNosNoNivel(TNode *t , int k) {
    if (t != NULL) {
        int n , nl , nr = 0;
        if (k == 0) {
            n = 1;
        } else {
            n = 0;
        }

        nl = absContaNosNoNivel(t->l , k - 1);
        nr = absContaNosNoNivel(t->r , k - 1);
        return n + nl + nr;
    }
    return 0;
}

TNode *abpRemove(TNode *t , void *key , int (*cmp)(void * , void *)) {
    if (t != NULL) {
        TNode *aux;
        void *data;
        int stat = cmp(key , t->data);
        if (stat > 0) {
            t->r = abpRemove(t->r , key , cmp);
            return t;
        } else if (stat < 0) {
            t->l = abpRemove(t->l , key , cmp);
            return t;
        } else {
            if (t->l == NULL && t->r != NULL) {
                aux = t->r;
                data = t->data;
                free(t);
                return aux;
            } else if (t->l != NULL && t->r == NULL) {
                aux = t->l;
                data = t->data;
                free(t);
                return aux;
            }
        }
    }
    return NULL;
}