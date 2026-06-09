#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

typedef struct no_t {
    int valor;
    struct no_t *proximo;
} no_t;

struct fila_t {
    no_t *inicio;
    no_t *fim;
};

Fila *fila_criar() {
    Fila *fila = (Fila *)malloc(sizeof(Fila));
    if (fila == NULL) return NULL;
    fila->inicio = NULL;
    fila->fim = NULL;
    return fila;
}

void fila_enfileirar(Fila *fila, int valor) {
    no_t *novo = (no_t *)malloc(sizeof(no_t));
    novo->valor = valor;
    novo->proximo = NULL;

    if (fila->fim != NULL) {
        fila->fim->proximo = novo;
    } else {
        fila->inicio = novo;
    }
    fila->fim = novo;
}

void fila_desenfileirar(Fila *fila) {
    if (fila_esta_vazia(fila)) return;
    no_t *removido = fila->inicio;
    fila->inicio = removido->proximo;
    if (fila->inicio == NULL) {
        fila->fim = NULL;
    }
    free(removido);
}

int fila_inicio(Fila *fila) {
    if (fila_esta_vazia(fila)) return -1;
    return fila->inicio->valor;
}

void fila_exibir(Fila *fila) {
    no_t *atual = fila->inicio;
    printf("Início -> ");
    while (atual != NULL) {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

int fila_esta_vazia(Fila *fila) {
    return fila->inicio == NULL;
}

void fila_destruir(Fila *fila) {
    no_t *atual = fila->inicio;
    while (atual != NULL) {
        no_t *prox = atual->proximo;
        free(atual);
        atual = prox;
    }
    free(fila);
}
