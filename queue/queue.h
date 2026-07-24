typedef struct _queue_ {
    int front;
    int rear;
    int maxItens;
    int numItens;
    void **item;
} CQueue;

CQueue *qcCreate(int max) {}
int qcEnqueue(CQueue *cq , void *item) {}
void *qcDequeue(CQueue *q) {}
void *qcFirst(CQueue *q) {}
int qcDestroy(CQueue *q) {}