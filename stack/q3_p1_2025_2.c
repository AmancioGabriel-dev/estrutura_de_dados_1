#include <stack.h>

int RemOcurrStack(Stack *p , void *key , int (*cmp)(void* , void*)) {
    int qItensRemovidos = 0;
    int j = 0;
    for (int i = 0 ; i <= p->top ; i++) {
        if (cmp(key , p->itens[i]) == 0) {
            p->itens[j] = p->itens[i];
            j++;
        } else {
            qItensRemovidos++;
        }   
    }
    p->top = j - 1;
    return qItensRemovidos;
}