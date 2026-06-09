#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

typedef struct no_t {
    int valor;
    struct no_t *proximo;
} no_t;

struct pilha_t {
    no_t *topo;
};

Pilha *pilha_criar() {
    Pilha *pilha = (Pilha *)malloc(sizeof(Pilha));
    if (pilha == NULL) return NULL;
    pilha->topo = NULL;
    return pilha;
}

void pilha_empilhar(Pilha *pilha, int valor) {
    no_t *novo = (no_t *)malloc(sizeof(no_t));
    novo->valor = valor;
    novo->proximo = pilha->topo;
    pilha->topo = novo;
}

void pilha_desempilhar(Pilha *pilha) {
    if (pilha_esta_vazia(pilha)) return;
    no_t *removido = pilha->topo;
    pilha->topo = removido->proximo;
    free(removido);
}

int pilha_topo(Pilha *pilha) {
    if (pilha_esta_vazia(pilha)) return -1;
    return pilha->topo->valor;
}

int pilha_esta_vazia(Pilha *pilha) {
    return pilha->topo == NULL;
}

void pilha_exibir(Pilha *pilha) {
    no_t *atual = pilha->topo;
    printf("Topo -> ");
    while (atual != NULL) {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

void pilha_destruir(Pilha *pilha) {
    no_t *atual = pilha->topo;
    while (atual != NULL) {
        no_t *prox = atual->proximo;
        free(atual);
        atual = prox;
    }
    free(pilha);
}
