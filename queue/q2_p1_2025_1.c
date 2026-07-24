#include <queue.h>
#include <stdio.h>

void punePrimeiro(CQueue *q) {
    int aux;
    if (q != NULL) {
        if (q->numItens > 0) {
            aux = q->numItens / 2;
            q->item[q->numItens / 2] = q->item[0]; 
            for (int i = (q->numItens / 2) - 1 ; i >= 0 ; i--) {
                q->item[i] = q->item[aux];
                aux--;                
            }
        }
    }
}