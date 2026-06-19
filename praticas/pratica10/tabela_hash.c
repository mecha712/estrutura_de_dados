#include <stdio.h>
#include <stdlib.h>
#include "tabela_hash.h"

typedef struct no_t {
    int valor;
    struct no_t *proximo;
} no_t;

struct hash_t {
    no_t **tabela;
    int tamanho;
};

static int calcular_hash(int valor, int tamanho) {
    return valor % tamanho;
}

TabelaHash *hash_criar(int tamanho) {
    TabelaHash *tabela = (TabelaHash *)malloc(sizeof(TabelaHash));
    if (tabela == NULL) return NULL;

    tabela->tabela = (no_t **)malloc(sizeof(no_t*) * tamanho);
    for (int i = 0; i < tamanho; i++) {
        tabela->tabela[i] = NULL;
    }
    tabela->tamanho = tamanho;
    return tabela;
}

void hash_inserir(TabelaHash *tabela, int valor) {
    int indice = calcular_hash(valor, tabela->tamanho);
    no_t *novo = (no_t *)malloc(sizeof(no_t));
    novo->valor = valor;
    novo->proximo = tabela->tabela[indice];
    tabela->tabela[indice] = novo;
}

int hash_buscar(TabelaHash *tabela, int valor) {
    int indice = calcular_hash(valor, tabela->tamanho);
    no_t *atual = tabela->tabela[indice];
    while (atual != NULL) {
        if (atual->valor == valor) return 1;
        atual = atual->proximo;
    }
    return 0;
}

void hash_remover(TabelaHash *tabela, int valor) {
    int indice = calcular_hash(valor, tabela->tamanho);
    no_t *atual = tabela->tabela[indice];
    no_t *anterior = NULL;

    while (atual != NULL) {
        if (atual->valor == valor) {
            if (anterior == NULL) {
                tabela->tabela[indice] = atual->proximo;
            } else {
                anterior->proximo = atual->proximo;
            }
            free(atual);
            return;
        }
        anterior = atual;
        atual = atual->proximo;
    }
}

void hash_exibir(TabelaHash *tabela) {
    for (int i = 0; i < tabela->tamanho; i++) {
        printf("[%d] -> ", i);
        no_t *atual = tabela->tabela[i];
        while (atual != NULL) {
            printf("%d -> ", atual->valor);
            atual = atual->proximo;
        }
        printf("NULL\n");
    }
}

int hash_esta_vazia(TabelaHash *tabela) {
    for (int i = 0; i < tabela->tamanho; i++) {
        if (tabela->tabela[i] != NULL) return 0;
    }
    return 1;
}

void hash_destruir(TabelaHash *tabela) {
    for (int i = 0; i < tabela->tamanho; i++) {
        no_t *atual = tabela->tabela[i];
        while (atual != NULL) {
            no_t *prox = atual->proximo;
            free(atual);
            atual = prox;
        }
    }
    free(tabela->tabela);
    free(tabela);
}
