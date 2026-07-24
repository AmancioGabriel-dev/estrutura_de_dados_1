/*
Receber uma pilha armazenada em um vetor e um valor key. Remover todas as ocorrências de key da pilha, mantendo a ordem relativa dos demais elementos. Retornar o número de elementos removidos. Não é permitido usar stkPop ou stkPush. A função de comparação cmp retorna TRUE se os dois argumentos forem iguais.
 Assinatura: int RemOcurrStack(Stack *p, void *key, int (*cmp)(void *, void *))
*/

#include <stdio.h>
#include <stack.h>

int remOcurrStack(Stack *p , void *key , int (*cmp)(void * , void *)) {
    if (p == NULL) {
        return 0;
    }
    int deleted = 0;
    int free_position = 0;
    for (int i = 0 ; i <= p->top ; i++) {
        if (!cmp(key , p->itens[i])) {
            p->itens[free_position] = p->itens[i];
            free_position++; 
        } else {
            deleted++;
        }
    }
    p->top = free_position - 1;
    return deleted;
}