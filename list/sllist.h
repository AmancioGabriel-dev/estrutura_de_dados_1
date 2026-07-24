typedef struct _slnode_ {
    void *data;
    struct _slnode_ *next;
} SLNode;

typedef struct _sllist_ {
    SLNode *first;
} SLList;

SLList *sllCreate() {}

int sllInsertFirst(SLList *l , void *data) {}
void *sllRemoveFirst(SLList *l){} 
int sllCount(SLList *l) {}