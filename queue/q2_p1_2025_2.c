#include <queue.h>
#include <stdio.h>

int rotacionaFilaK(CQueue *q , int k) {
    if (q != NULL) {
        if (q->numItens > 0) {
            for (int i = 0 ; i < k ; i++) {
                void *final = qcDequeue(q);
                qcEnqueue(q , final);
            }
            return 1;
        }
    }
    return 0;
}