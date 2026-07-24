#include <stdio.h>

int multiplicaMatriz(int *v1 , int *v2 , int *v3 , int n) {
    if (v1 == NULL || v2 == NULL || v3 == NULL || n < 0) {
        return 0;
    }

    for (int i = 0 ; i < n ; i++) {
        for (int j = 0 ; j < n ; j++) {
            int soma = 0;
            for (int k = 0 ; k < n ; k++) {
                soma += v1[i * n + k] * v2[k * n + j];
            }
            v3[i * n + j] = soma;
        }
    }
    return 1;
}