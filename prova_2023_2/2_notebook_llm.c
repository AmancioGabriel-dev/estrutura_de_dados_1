/*
Escreva um algoritmo que pune o primeiro elemento de uma fila representada em um vetor circular, retirando-o da primeira posição da fila e colocando-o no meio da fila. Não pode realizar chamadas às funções do TAD; a operação deve ser feita somente com manipulação interna do vetor.
 Assinatura: void PuneFuraFila( CQueue *f )
*/

#include <queue.h>
#include <stdio.h>

void puneFuraFila(CQueue *f) {
    void *aux;
    aux = f->item[f->front];
    int atual = f->front;

    for (int i = 0 ; i < f->numItens / 2 ; i++) {
        int proximo = (atual + 1) % f->maxItens;
        f->item[atual] = f->item[(atual + 1) % f->maxItens];
        atual = proximo;
    }
    f->item[atual] = aux;
}