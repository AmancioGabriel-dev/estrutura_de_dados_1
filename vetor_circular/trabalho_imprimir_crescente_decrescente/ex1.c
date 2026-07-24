#include <stdio.h>

void imprimirIncrementando(int *v, int n, int pop) {
    int iteracoes = n;
    while (iteracoes > 0) {
        printf("%d -> " , v[(pop) % n]);
        pop++;
        iteracoes--;
    }
}

void imprimirDecrementando(int *v, int n, int pop) {
    int iteracoes = n;
    while (iteracoes > 0) {
        printf("%d -> ", v[pop]);
        pop = (pop - 1 + n) % n;
        iteracoes--;
    }
}

int main() {
    int v[7] = {10 , 20 , 30 , 40 , 50 , 60 , 70};
    imprimirIncrementando(v , 7 , 3);
    printf("\n");
    imprimirDecrementando(v , 7 , 3);
}