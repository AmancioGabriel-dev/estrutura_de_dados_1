typedef struct _dlnode_ {
    struct _dlnode_ *next;
    struct _dlnode_ *prev;
    void *data;
} DLNode;

typedef struct _dllist_ {
    DLNode *first;
    DLNode *cur;
} DLList;

DLList *dllCreate() {}
int dllInsertAsLast(DLList *l , void *data){}
int dllInsertAsFirst(DLList *l , void *data){}
int dllRemoveSpec(DLList *l , void *key , int (*cmp)(void*, void*)) {}