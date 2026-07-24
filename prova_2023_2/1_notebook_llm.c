/*
Receber duas matrizes N×N armazenadas nos vetores v1 e v2, e calcular uma nova matriz a ser armazenada no vetor v3 que corresponde à soma da matriz v1 com a transposta de v2.
 Assinatura: int SomaMatrizComTransposta (int *v1, int *v2, int *v3, int n)
*/
#include <stdio.h>
#include <stdlib.h>

int somaMatrizcomTransposta(int *v1 , int *v2 , int *v3 , int n) {
    if (v1 == NULL || v2 == NULL || v3 == NULL || n <= 0) {
        return 0;
    }

    for (int i = 0 ; i < n ; i++) {
        for (int j = 0 ; j < n ; j++) {
            v3[i * n + j] = v1[i * n +j ] + v2[j * n + i]; 
        }
    }
    return 1;
}