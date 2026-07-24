#include <stdio.h>
#include <sllist.h>
#include <stdlib.h>

void *removeKEsimo(SLList *l , int k) {
    SLNode *spec;
    SLNode *prev;
    void *data;
    int counter = sllCount(l) - k;
    if (counter < 0) {
        return NULL;
    }

    if (counter == 0) {
        return sllRemoveFirst(l);
    }

    if (l != NULL) {
        if (l->first != NULL) {
            spec = l->first;
            prev = NULL;
            while (counter > 0) {
                prev = spec;
                spec = spec->next;
                counter--;
            }

            prev->next = spec->next;
            data = spec->data;
            free(spec);
            return data;
        }
    }
    return NULL;
}