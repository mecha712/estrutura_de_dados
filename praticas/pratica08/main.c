#include <stdio.h>
#include "fila.h"

int main() {
    Fila *f = fila_criar();

    printf("Enfileirando elementos...\n");
    fila_enfileirar(f, 1);
    fila_enfileirar(f, 8);
    fila_enfileirar(f, 0);
    fila_exibir(f);

    printf("Início da fila: %d\n", fila_inicio(f));

    printf("Desenfileirando elemento...\n");
    fila_desenfileirar(f);
    fila_exibir(f);

    printf("Enfileirando 6...\n");
    fila_enfileirar(f, 6);
    fila_exibir(f);

    printf("Desenfileirando elemento...\n");
    fila_desenfileirar(f);
    fila_exibir(f);

    printf("A fila está vazia? %s\n", fila_esta_vazia(f) ? "Sim" : "Não");

    fila_destruir(f);
    return 0;
}
