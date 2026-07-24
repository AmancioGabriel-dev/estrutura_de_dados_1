/*
Escreva um algoritmo, usando somente o TAD Stack, que inverte as letras de cada palavra de um texto terminado por ponto (.), mas preservando a ordem das palavras. As palavras são separadas por espaço.
 Exemplo: Dado o texto ESTE EXERCICIO E MUITO FACIL. A saída deve ser: ETSE OICICREXE E OTIUM LICAF.
 Assinatura: char *InverteString (char *s, int n)
*/

#include <stdio.h>
#include <stack.h>
#include <stdlib.h>

char *inverteString(char *s , int n) {
    if (s == NULL || n < 0) {
        return NULL;
    }

    Stack *stk = stkCreate(n);
    int j = 0;

    for (int i = 0 ; i < n ; i++) {
        if (s[i] != ' ' && s[i] != '.') {
            stkPush(stk ,(void*)&(s[i]));
        } else {
            for (j ; j < i ; j++) {
                char *elm = *(char*)stkPop(stk);
                s[j] = elm;
            }
            j++;
            s[j] = ' ';
            j++;
        }
    }
    return s;
}