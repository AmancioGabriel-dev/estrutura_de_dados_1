#include <queue.h>
#include <stdio.h>

int promoveElementoFila(CQueue *q , int n) {
    void *aux;
    int target;


    if (n > q->numItens) {
        target = q->rear;
    } else {
        target = (q->front + n - 1) % q->maxItens;
    }

    aux = q->item[target];

    int atual = target;

    while (atual != q->front) {
        int anterior = (atual - 1 + q->maxItens) % q->maxItens;
        q->item[atual] = q->item[anterior];
        atual = anterior;
    }

    q->item[q->front] = aux;
    return 1;   
}