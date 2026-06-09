#include <stdio.h>
#include "pilha.h"

int main() {
    Pilha *p = pilha_criar();

    printf("Empilhando elementos...\n");
    pilha_empilhar(p, 1);
    pilha_empilhar(p, 8);
    pilha_empilhar(p, 0);
    pilha_exibir(p);

    printf("Topo da pilha: %d\n", pilha_topo(p));

    printf("Desempilhando elemento...\n");
    pilha_desempilhar(p);
    pilha_exibir(p);

    printf("Topo da pilha: %d\n", pilha_topo(p));

    printf("Empilhando 6...\n");
    pilha_empilhar(p, 6);
    pilha_exibir(p);

    printf("Desempilhando elemento...\n");
    pilha_desempilhar(p);
    pilha_exibir(p);

    printf("A pilha está vazia? %s\n", pilha_esta_vazia(p) ? "Sim" : "Não");

    pilha_destruir(p);
    return 0;
}
