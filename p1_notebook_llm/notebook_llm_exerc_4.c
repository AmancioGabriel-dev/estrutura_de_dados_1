/*
Faça um algoritmo que, usando somente as funções dos TAD Queue e/ou TAD Stack, receba uma string de caracteres S (e o seu tamanho n) na qual temos letras e algarismos numéricos misturados de maneira alternada. O algoritmo deve imprimir ou retornar uma nova sequência na qual todos os números apareçam primeiro, mantendo sua sequência (ordem) original, e logo em seguida todas as letras apareçam na ordem inversa. OBS: Não é permitido usar vetores auxiliares para o processamento, apenas chamadas às funções dos TADs. (30 pontos) Exemplo:
String original: A 1 E 5 T 7 W 8 G → Resultado esperado: 1 5 7 8 G W T E A
void SeparaEInverteString(char *s, int n);
*/

#include <stdio.h>
#include <stack.h>
#include <queue.h>

void separaEInverteString(char *s , int n) {
    CQueue *q = qcCreate(q);
    Stack *stk = stkCreate(stk);
    if (s != NULL) {
        for (int i = 0 ; i < n ; i++) {
            if (sizeof(s[i]) == 1) {
                qcEnqueue(q , s[i]);
            } else {
                stkPush(stk , s[i]);
            }
        }
        for (int i = 0 ; i < n ; i++) {
            s[i] = qcDequeue(q);
            if (q->numItens == 0) {
                s[i] = stkPop(stk);
            }
        }
        stkDestroy(stk);
        qcDestroy(q);
    }
}