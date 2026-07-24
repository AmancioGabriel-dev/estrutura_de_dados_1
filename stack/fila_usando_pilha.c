#include <stack.h>
#include <stdio.h>

int stkEnqueue(Stack *stk1 , void *item) {
    return stkPush(stk1 , item);
}

void *stkDequeue(Stack *stk1 , Stack *stk2) {
    if (stk2->top < 0 && stk1->maxItens == stk2->maxItens) {
        while (stk1->top >= 0) {
            stkPush(stk2 , stkPop(stk1));
        }
    } 
    return stkPop(stk2);
}   