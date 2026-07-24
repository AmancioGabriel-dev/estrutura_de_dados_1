typedef struct _stack {
    int maxItens;
    int top;
    void **itens;
} Stack;

Stack *stkCreate(int maxItens) {}

int stkPush(Stack *stk , void *item) {}

int stkDestroy(Stack *stk) {}

void *stkPop(Stack *stk) {}

void *stkTop(Stack *stk) {}