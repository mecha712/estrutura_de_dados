#include <stdio.h>
#include <stdlib.h>
#include "lista_linear.h"

typedef struct no_t {
    struct no_t *anterior;
    int valor;
    struct no_t *proximo;
} no_t;

struct lista_t {
    no_t *primeiro;
    no_t *ultimo;
};

Lista *lista_criar() {
    Lista *lista = (Lista *)malloc(sizeof(Lista));
    if (lista == NULL) return NULL;
    lista->primeiro = NULL;
    lista->ultimo = NULL;
    return lista;
}

void lista_inserir(Lista *lista, int valor) {
    no_t *novo = (no_t *)malloc(sizeof(no_t));
    novo->valor = valor;
    novo->proximo = NULL;
    novo->anterior = lista->ultimo;

    if (lista->ultimo != NULL) {
        lista->ultimo->proximo = novo;
    } else {
        lista->primeiro = novo;
    }
    lista->ultimo = novo;
}

void lista_remover(Lista *lista, int valor) {
    no_t *atual = lista->primeiro;
    while (atual != NULL) {
        if (atual->valor == valor) {
            if (atual->anterior != NULL) {
                atual->anterior->proximo = atual->proximo;
            } else {
                lista->primeiro = atual->proximo;
            }
            if (atual->proximo != NULL) {
                atual->proximo->anterior = atual->anterior;
            } else {
                lista->ultimo = atual->anterior;
            }
            free(atual);
            return;
        }
        atual = atual->proximo;
    }
}

int lista_buscar(Lista *lista, int valor) {
    no_t *atual = lista->primeiro;
    while (atual != NULL) {
        if (atual->valor == valor) return 1;
        atual = atual->proximo;
    }
    return 0;
}

void lista_exibir(Lista *lista) {
    no_t *atual = lista->primeiro;
    while (atual != NULL) {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

int lista_esta_vazia(Lista *lista) {
    return lista->primeiro == NULL;
}

void lista_destruir(Lista *lista) {
    no_t *atual = lista->primeiro;
    while (atual != NULL) {
        no_t *prox = atual->proximo;
        free(atual);
        atual = prox;
    }
    free(lista);
}
