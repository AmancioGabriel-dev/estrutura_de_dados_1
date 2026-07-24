#include <dllist.h>
#include <stdio.h>
#include <stdlib.h>

DLList *dllCreate() {
    DLList *l;
    l = (DLList *)malloc(sizeof(DLList));

    if (l != NULL) {
        l->first = NULL;
        l->cur = NULL;
        return l;
    }

    return NULL;
}

int dllInsertAsFirst(DLList *l , void *data) {
    DLNode *newnode;
    DLNode *next;

    if (l != NULL) {
        newnode = (DLNode*)malloc(sizeof(DLNode));
        if (newnode != NULL) {
            newnode->data = data;
            newnode->next = l->first;
            newnode->prev = NULL;

            next = l->first;

            if (next != NULL) {
                next->prev = newnode;
            }

            l->first = newnode;
            return 1;
        }
    }

    return 0;
}

int dllInsertAsLast(DLList *l , void *data) {
    DLNode *newnode;
    DLNode *last;

    if (l != NULL) {

        if (l->first == NULL) {
            last = NULL;
        } else {
            last = l->first;
            while (last->next != NULL) {
                last = last->next;
            }
        }

        newnode = (DLNode*)(malloc(sizeof(DLNode)));
        if (newnode != NULL) {
            newnode->data = data;
            newnode->next = NULL;
            newnode->prev = last;
        }

        if (last == NULL) {
            l->first = newnode;
        } else {
            last->next = newnode;
        }

        return 1;
    }

    return 0;
}

void* dllRemoveSpec(DLList *l , void *key , int (*cmp)(void*, void*)) {
    DLNode *spec , *nextspec , *prevspec;
    int stat;
    void *data;

    if (l != NULL) {
        if (l->first != NULL) {
            spec = l->first;
            stat = cmp(spec->data , key);

            while (spec->next != NULL && stat != 1) {
                spec = spec->next;
                stat = cmp(spec->data , key);
            }

            if (stat == 1) {
                data = spec->data;
                prevspec = spec->prev;
                nextspec = spec->next;

                if (nextspec != NULL) {
                    nextspec->prev = prevspec;
                } 

                if (prevspec != NULL) {
                    prevspec->next = nextspec;
                }

                if (l->first == spec) {
                    l->first = nextspec;
                }

                free(spec);
                return data;
            }
        }
    }
    return NULL;
}