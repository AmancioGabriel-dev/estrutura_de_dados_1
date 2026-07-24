#ifndef SLLIST_H
#define SLLIST_H

typedef struct _slnode_ {
    void *data;
    struct _slnode_ *next;
} SLNode;

typedef struct _sllist_ {
    SLNode *first;
} SLList;

SLList *sllCreate();
int sllInsertFirst(SLList *l , void *data);
void *sllRemoveFirst(SLList *l);
void *sllGetFirst(SLList *l);
void *sllGetNext(SLList *l);

int sllInterseccao(SLList *l1 , SLList *l2 , SLList *l3 , int (*cmp)(void* , void*));
int sllUniao(SLList *l1 , SLList *l2 , SLList *l3 , int (*cmp)(void* , void*));
void insere_se_nao_tem(SLList *l3 , void *dado , int (*cmp)(void* , void*));

#endif
