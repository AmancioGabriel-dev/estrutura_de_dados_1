#include <stack.h>
#include <stdio.h>

int removePares(Stack *stk) {
    int escrita = 0;
    for (int i = 0 ; i < stk->maxItens ; i++) {
        if (i % 2 != 0) {
            stk->itens[escrita] = stk->itens[i];
            escrita++;
        }
    }
    stk->top = escrita - 1;
}