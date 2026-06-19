#include <stdio.h>
#include "arvore_binaria.h"

int main() {
    Arvore *arvore = arvore_criar();

    printf("Inserindo elementos...\n");
    arvore_inserir(arvore, 10);
    arvore_inserir(arvore, 5);
    arvore_inserir(arvore, 15);
    arvore_inserir(arvore, 3);
    arvore_inserir(arvore, 7);
    arvore_inserir(arvore, 12);
    arvore_inserir(arvore, 20);

    printf("Exibição em pré-ordem:\n");
    arvore_exibir_pre_ordem(arvore);

    printf("Exibição em ordem:\n");
    arvore_exibir_em_ordem(arvore);

    printf("Exibição em pós-ordem:\n");
    arvore_exibir_pos_ordem(arvore);

    printf("A árvore está vazia? %s\n", arvore_esta_vazia(arvore) ? "Sim" : "Não");

    arvore_destruir(arvore);
    return 0;
}