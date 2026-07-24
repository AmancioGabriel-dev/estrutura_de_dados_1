#include <queue.h>
#include <stdio.h>
#include <stdlib.h>

CQueue *qcCreate(int max) {
    if (max > 0) {
        CQueue *q = (CQueue*) malloc(sizeof(CQueue));
        if (q != NULL) {
            q->item = (void**)malloc(sizeof(void*) * max);
            if (q->item != NULL) {
                q->front = 0;
                q->rear = -1;
                q->maxItens = max;
                q->numItens = 0;
                return q;
            }
            free(q);
        }
    }
    return NULL;
}

int qcEnqueue(CQueue *q , void *item) {
    if (q != NULL) {
        if (q->numItens < q->maxItens) {
            q->rear = (q->rear + 1) % q->maxItens;
            q->item[q->rear] = item;
            q->numItens++;
            return 1;
        }
    }
    return 0;
}

void *qcDequeue(CQueue *q) {
    void *aux;
    if (q != NULL) {
        if (q->numItens > 0) {
            aux = q->item[q->front];
            q->front = (q->front + 1) % q->maxItens;
            q->numItens--;
            return aux;
        }
    }
    return NULL;
}

void *qcFirst(CQueue *q) {
    if (q != NULL) {
        if (q->numItens > 0) {
            return q->item[q->front];
        }
    }
    return NULL;
}

int qcDestroy(CQueue *q) {
    if (q != NULL) {
        if (q->numItens == 0) {
            free(q->item);
            free(q);
            return 1;
        }
    }
    return 0;
}