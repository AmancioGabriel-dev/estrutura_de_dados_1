#include "sllist.h"
#include <stdlib.h>

SLList* sllCreate() {
    SLList *l;
    l = (SLList*) malloc(sizeof(SLList));
    if (l != NULL) {
        l->first = NULL;
        return l;
    }
    return NULL;
}

int sllInsertFirst(SLList *l , void *data) {
    SLNode *newnode;
    if (l != NULL) {
        newnode = (SLNode*) malloc(sizeof(SLNode));
        if (newnode != NULL) {
            newnode->data = data;
            newnode->next = l->first;
            l->first = newnode;
            return 1;
        }
    }
    return 0;
}

void *sllRemoveFirst(SLList *l) {
    SLNode *first;
    void *data;
    
    if (l != NULL) {
        if (l->first != NULL) {
            first = l->first;
            data = first->data;
            l->first = first->next;
            free(first);
            return data;
        }
    }
    return NULL;
}

void *sllGetFirst(SLList *l) {
    SLNode *first;

    if (l != NULL) {
        if (l->first != NULL) {
            first = l->first;
            return first->data;
        } 
    }
    return NULL;
}

void *sllGetNext(SLList *l) {}

int sllInterseccao (SLList *l1 , SLList *l2 , SLList *l3 ,int (*cmp)(void* , void*)) {
    SLNode *nextl1;
    SLNode *nextl2;
    int stat;
    if (l1 != NULL && l2 != NULL) {
        if (l1->first != NULL && l2->first != NULL) {
            nextl1 = l1->first;

            while (nextl1 != NULL) {
                nextl2 = l2->first;
                stat = cmp(nextl1->data , nextl2->data); 

                while (nextl2->next != NULL  && stat != 0) {
                    nextl2 = nextl2->next;
                    stat = cmp(nextl1->data , nextl2->data);
                }

                if (stat == 0) {
                    SLNode *spec3 = l3->first;   
                    int jaTem = 1;               

                    while (spec3 != NULL) {     
                        if (cmp(spec3->data , nextl2->data) == 0) {
                            jaTem = 0;
                            break;
                        }
                        spec3 = spec3->next;
                    }

                    if (jaTem != 0) {
                        sllInsertFirst(l3 , nextl2->data);
                    }
                    stat = 1;
                }

                nextl1 = nextl1->next;
            }
            return 1;
        }
    }
    return 0;
}

void insere_se_nao_tem(SLList *l3 , void *dado , int (*cmp)(void* , void*)) {
    SLNode *spec3 = l3->first;
    int jaTem = 1;                          
    while (spec3 != NULL) {                 
        if (cmp(spec3->data , dado) == 0) { jaTem = 0; break; }
        spec3 = spec3->next;
    }
    if (jaTem != 0) sllInsertFirst(l3, dado);
}

int sllUniao(SLList *l1 , SLList *l2 , SLList *l3 ,int (*cmp)(void* , void*)) {
    SLNode *p;

    if (l1 == NULL || l2 == NULL || l3 == NULL)
        return 0;

    for (p = l1->first; p != NULL; p = p->next)
        insere_se_nao_tem(l3 , p->data , cmp);

    for (p = l2->first; p != NULL; p = p->next)
        insere_se_nao_tem(l3 , p->data , cmp);

    return 1;
}