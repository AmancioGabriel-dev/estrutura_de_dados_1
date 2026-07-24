#include <sllist.h>
#include <stdlib.h>

SLList* sllCreate() {
    SLList *l;
    l = (SLList*) malloc(sizeof(SLList));
    if (l != NULL) {
        l->first = NULL;
        return l;
    }
    return NULL;
}

int sllInsertFirst(SLList *l , void *data) {
    SLNode *newnode;
    if (l != NULL) {
        newnode = (SLNode*) malloc(sizeof(SLNode));
        if (newnode != NULL) {
            newnode->data = data;
            newnode->next = l->first;
            l->first = newnode;
            return 1;
        }
    }
    return 0;
}

void *sllRemoveFirst(SLList *l) {
    SLNode *first;
    void *data;
    
    if (l != NULL) {
        if (l->first != NULL) {
            first = l->first;
            data = first->data;
            l->first = first->next;
            free(first);
            return data;
        }
    }
    return NULL;
}

int sllCount(SLList *l) {
    SLNode *spec;
    int count = 0;
    if (l != NULL) {
        if (l->first != NULL) {
            spec = l->first;
            count++;
            while (spec->next != NULL){
                spec = spec->next;
                count++;
            }
            return count;
        }
    }
    return 0;
}