#include <stdio.h>
#include <stdlib.h>

int *somaDiagonaisPrincipais(int *m1 , int *m2 , int n) {
    int **m3;
    m3 = (int**)malloc(sizeof(int*) * n * n);
    if (m3 == NULL) {
        return NULL;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0 ; j < n ; j++) {
            if (i != j) {
                m3[i * n + j] = 0;
            } else {
                m3[i * n + j] = m1[i * n + j] + m2[i * n + j];
            }
        }
    }
    
    return m3;
}