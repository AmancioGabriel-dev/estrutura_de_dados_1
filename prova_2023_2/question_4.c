#include <stack.h>
#include <stdio.h>
#include <stdlib.h>

int removeMaioresQueKey(Stack *s , void *key , int (*cmp)(void * , void *)) {
    if (s == NULL) {
        return 0;
    }

    while (s->top >= 0) {
        if (cmp(s->itens[s->top] , key)) {
            break;
        } else {
            s->top--;
        }
    }
    return 1;
}