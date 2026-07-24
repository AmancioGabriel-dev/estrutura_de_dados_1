#include <stdio.h>
#include <stdlib.h>
#include <sllist.h>

int removerDuplicados(SLList *l , int (*cmp)(void* , void*)) {
    SLNode *spec;
    SLNode *same_spec;
    SLNode *prev;
    int stat = 1;

    if (l != NULL) {
        if (l->first != NULL) {
            spec = l->first;

            while (spec->next != NULL) {
                prev = spec;
                same_spec = spec->next;

                while (same_spec != NULL) {
                    if (cmp(spec->data , same_spec->data) == 0) {
                        prev->next = same_spec->next;
                        free(same_spec);
                        same_spec = prev->next;
                    } else {
                        prev = same_spec;
                        same_spec = same_spec->next;
                    }
                }

                spec = spec->next;
            }
            return 1;
        }
    }
    return 0;
}