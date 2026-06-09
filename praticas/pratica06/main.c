#include <stdio.h>
#include "lista_linear.h"

int main() {
    Lista *lista = lista_criar();

    printf("Inserindo elementos...\n");
    lista_inserir(lista, 10);
    lista_inserir(lista, 20);
    lista_inserir(lista, 30);
    lista_exibir(lista);

    printf("Removendo elemento 20...\n");
    lista_remover(lista, 20);
    lista_exibir(lista);

    printf("Buscando elemento 30...\n");
    if (lista_buscar(lista, 30)) {
        printf("Elemento encontrado!\n");
    } else {
        printf("Elemento não encontrado!\n");
    }

    printf("Removendo elemento 10...\n");
    lista_remover(lista, 10);
    lista_exibir(lista);

    printf("A lista está vazia? %s\n", lista_esta_vazia(lista) ? "Sim" : "Não");

    lista_destruir(lista);
    return 0;
}
