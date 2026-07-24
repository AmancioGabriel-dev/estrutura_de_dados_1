#include <stack.h>
#include <stdio.h>
#include <stdlib.h>

char *inverteNumeros(char *s , int n) {

    if (s == NULL || n <= 0) {
        return NULL;
    }

    Stack *stkNumber = stkCreate(n);
    char *resp = (char*)malloc(sizeof(char) * (n + 1));
    if (resp == NULL) {
        return NULL;
    }
    int j = 0;

    for (int i = 0 ; i < n ; i++) {
        if (i % 2 == 0) {
            resp[j] = s[i];
            j++;
        } else {
            stkPush(stkNumber , (void*)&(s[i]));
        }
    }

    while () {
        /* code */
    }
    

    return s;
}