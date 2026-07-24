#include <stack.h>
#include <stdio.h>

int verificaStrings(char *s1 , int n1 , char *s2 , int n2) {
    Stack *stk;
    stk = stkCreate(n1);
    int s2_idx = 0;
    void *aux;
    for (int i = 0 ; i < n1 ; i++) {
        if (s1[i] != ' ') {
            stkPush(stk , s1[i]);
        } else {
            while (s2_idx < i) {
                aux = stkPop(stk);
                if (aux != s2[s2_idx]) {
                    return 0;
                }
                s2_idx++;
            }
            s2_idx++;
        }
    }
    while (s2_idx < n1) {
        aux = stkPop(stk);
        if (aux != s2[s2_idx]) {
            stkDestroy(stk);
            return 0;
        }
        s2_idx++;
    }
    stkDestroy(stk);
    return 1;
}