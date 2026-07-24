#include <stdlib.h>
#include <stack.h>

Stack *stkCreate(int maxItens) {
    Stack *stk;
        if (maxItens > 0) {
            stk = (Stack*) malloc(sizeof(Stack) * 1);
            if (stk != NULL) {
                stk->itens = (void**)malloc(sizeof(void*) * maxItens);
                if (stk->itens != NULL) {
                    stk->maxItens = maxItens;
                    stk->top = -1;
                    return stk;
                }
                free(stk);
            }
        }
        return NULL;
}

int stkPush(Stack *stk , void *item) {
    if (stk != NULL) {
        if (stk->top < stk->maxItens - 1) {
            stk->top++;
            stk->itens[stk->top] = item;
            return 1;    
        } 
    }
    return 0;
}

int stkDestroy(Stack *stk) {
    if (stk != NULL && stk->top < 0) {
        free(stk->itens);
        free(stk);
        return 1;
    }
    return 0;
}

void *stkPop(Stack *stk) {
    void *aux;
    if (stk != NULL) {
        if (stk->top >= 0) {
            aux = stk->itens[stk->top];
            stk->top--;
            return aux;
        }
    }
    return NULL;
}

void *stkTop(Stack *stk) {
    if (stk != NULL) {
        if (stk->top >= 0) {
            return stk->itens[stk->top];
        }
    }
    return NULL;
}