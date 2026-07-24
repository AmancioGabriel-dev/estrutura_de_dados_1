/*
Escreva um algoritmo que recebe uma pilha S armazenada em um vetor e remove exclusivamente o elemento que está na base (fundo) da pilha (considerado como a posição 0). A ordem relativa dos demais elementos da pilha deve ser perfeitamente mantida, "puxando-os" para baixo. OBS: Você não pode usar as funções do TAD Stack (push e pop) nem vetores auxiliares. A manipulação deve ser feita diretamente na estrutura física da pilha. (30 pontos)
int RemoveFundoPilha(Stack *s);
*/

#include <stack.h>
#include <stdio.h>

int removeFundoPilha(Stack *stk) {
    if (stk->top > 0) {
        for (int i = 0 ; i <= stk->top ; i++) {
            stk->itens[i] = stk->itens[i + 1];
        }
        return 1;
    }
    return 0;
}