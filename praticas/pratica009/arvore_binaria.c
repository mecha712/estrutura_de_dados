#include <stdio.h>
#include <stdlib.h>
#include "arvore_binaria.h"

typedef struct no_t {
    int valor;
    struct no_t *esquerda;
    struct no_t *direita;
} no_t;

struct arvore_t {
    no_t *raiz;
};

Arvore *arvore_criar() {
    Arvore *arvore = (Arvore *)malloc(sizeof(Arvore));
    if (arvore == NULL) return NULL;
    arvore->raiz = NULL;
    return arvore;
}

static no_t *inserir_no(no_t *raiz, int valor) {
    if (raiz == NULL) {
        no_t *novo = (no_t *)malloc(sizeof(no_t));
        novo->valor = valor;
        novo->esquerda = NULL;
        novo->direita = NULL;
        return novo;
    }
    if (valor < raiz->valor) {
        raiz->esquerda = inserir_no(raiz->esquerda, valor);
    } else {
        raiz->direita = inserir_no(raiz->direita, valor);
    }
    return raiz;
}

void arvore_inserir(Arvore *arvore, int valor) {
    arvore->raiz = inserir_no(arvore->raiz, valor);
}

static void exibir_pre_ordem(no_t *raiz) {
    if (raiz != NULL) {
        printf("%d ", raiz->valor);
        exibir_pre_ordem(raiz->esquerda);
        exibir_pre_ordem(raiz->direita);
    }
}

void arvore_exibir_pre_ordem(Arvore *arvore) {
    exibir_pre_ordem(arvore->raiz);
    printf("\n");
}

static void exibir_em_ordem(no_t *raiz) {
    if (raiz != NULL) {
        exibir_em_ordem(raiz->esquerda);
        printf("%d ", raiz->valor);
        exibir_em_ordem(raiz->direita);
    }
}

void arvore_exibir_em_ordem(Arvore *arvore) {
    exibir_em_ordem(arvore->raiz);
    printf("\n");
}

static void exibir_pos_ordem(no_t *raiz) {
    if (raiz != NULL) {
        exibir_pos_ordem(raiz->esquerda);
        exibir_pos_ordem(raiz->direita);
        printf("%d ", raiz->valor);
    }
}

void arvore_exibir_pos_ordem(Arvore *arvore) {
    exibir_pos_ordem(arvore->raiz);
    printf("\n");
}

int arvore_esta_vazia(Arvore *arvore) {
    return arvore->raiz == NULL;
}

static void destruir_no(no_t *raiz) {
    if (raiz != NULL) {
        destruir_no(raiz->esquerda);
        destruir_no(raiz->direita);
        free(raiz);
    }
}

void arvore_destruir(Arvore *arvore) {
    destruir_no(arvore->raiz);
    free(arvore);
}