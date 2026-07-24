typedef struct _tnode_ {
    void *data;
    struct _tnode_ *l;
    struct _tnode_ *r;
} TNode;

typedef struct _tnode_ Tree;

void preOrder(TNode *t , void (*visit)(void*)) {}
void simetric(TNode *t , void (*visit)(void*)) {}
void posOrder(TNode *t , void (*visit)(void*)) {}