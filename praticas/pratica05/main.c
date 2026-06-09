#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "selecao.h"
 
#define N 100
 
int main() {
    srand(time(NULL));
 
    int arr[N];
    for (int i = 0; i < N; i++) {
        arr[i] = rand() % 1000;
    }
 
    printf("Vetor gerado:\n");
    for (int i = 0; i < N; i++) {
        printf("%i ", arr[i]);
    }
    printf("\n\n");
 
    // --- Linear Search ---
    int key = arr[N / 2];
 
    clock_t inicio = clock();
    int resultado = linear_search(arr, N, key);
    clock_t fim = clock();
 
    double tempo_ls = (double)(fim - inicio) / CLOCKS_PER_SEC * 1e6;
 
    printf("Linear Search:\n");
    printf("  Elemento buscado: %i\n", key);
    if (resultado >= 0) {
        printf("  Encontrado no indice: %i\n", resultado);
    } else {
        printf("  Nao encontrado\n");
    }
    printf("  Tempo: %.3f us\n\n", tempo_ls);
 
    // --- Quick Select ---
    int arr_qs[N];
    for (int i = 0; i < N; i++) {
        arr_qs[i] = arr[i];
    }
 
    int k = N / 2;
 
    inicio = clock();
    int kth = quick_select(arr_qs, 0, N - 1, k);
    fim = clock();
 
    double tempo_qs = (double)(fim - inicio) / CLOCKS_PER_SEC * 1e6;
 
    printf("Quick Select:\n");
    printf("  %i-esimo menor elemento: %i\n", k + 1, kth);
    printf("  Tempo: %.3f us\n\n", tempo_qs);
 
    // --- Comparativo ---
    printf("Comparativo de tempo:\n");
    printf("  Linear Search : %.3f us\n", tempo_ls);
    printf("  Quick Select  : %.3f us\n", tempo_qs);
 
    return 0;
}