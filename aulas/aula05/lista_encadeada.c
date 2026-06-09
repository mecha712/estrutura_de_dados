#include <stdio.h>
#include <stdlib.h>
#include "lista_encadeada.h"

ListaEncadeada *criar()
{
    ListaEncadeada *lista = (ListaEncadeada *)malloc(sizeof(ListaEncadeada));
    if (lista != NULL)
    {
        lista->primeiro = NULL;
        lista->ultimo = NULL;
        lista->quantidade = 0;
    }
    return lista;
}

void destruir(ListaEncadeada *lista)
{
    if (lista == NULL) return;

    No *atual = lista->primeiro;
    while (atual != NULL)
    {
        No *prox = atual->proximo;
        free(atual);
        atual = prox;
    }
    free(lista);
}

int lista_vazia(ListaEncadeada *lista)
{
    return lista == NULL || lista->primeiro == NULL;
}

void adicionar_final(ListaEncadeada *lista, int valor)
{
    if (lista == NULL) return;

    No *no = (No *)malloc(sizeof(No));
    if (no == NULL) return;

    no->dado = valor;
    no->proximo = NULL;

    if (lista_vazia(lista))
    {
        lista->primeiro = no;
    }
    else
    {
        lista->ultimo->proximo = no;
    }

    lista->ultimo = no;
    lista->quantidade++;
}

No *buscar(ListaEncadeada *lista, int valor)
{
    if (lista_vazia(lista)) return NULL;

    No *no = lista->primeiro;
    while (no != NULL)
    {
        if (no->dado == valor) return no;
        no = no->proximo;
    }
    return NULL;
}

void remover(ListaEncadeada *lista, int valor)
{
    if (lista_vazia(lista)) return;

    No *no = lista->primeiro;
    No *anterior = NULL;

    while (no != NULL)
    {
        if (no->dado == valor)
        {
            if (anterior == NULL)
            {
                lista->primeiro = no->proximo;
                if (lista->primeiro == NULL)
                    lista->ultimo = NULL;
            }
            else
            {
                anterior->proximo = no->proximo;
                if (no->proximo == NULL)
                    lista->ultimo = anterior;
            }
            free(no);
            lista->quantidade--;
            return;
        }
        anterior = no;
        no = no->proximo;
    }
}
