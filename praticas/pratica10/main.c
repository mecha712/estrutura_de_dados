#include <stdio.h>
#include "tabela_hash.h"

int main() {
    TabelaHash *tabela = hash_criar(10);

    printf("Inserindo elementos...\n");
    hash_inserir(tabela, 3);
    hash_inserir(tabela, 12);
    hash_inserir(tabela, 20);
    hash_inserir(tabela, 5);
    hash_exibir(tabela);

    printf("Buscando elemento 12...\n");
    printf("%s\n", hash_buscar(tabela, 12) ? "Encontrado!" : "Não encontrado!");

    printf("Buscando elemento 21...\n");
    printf("%s\n", hash_buscar(tabela, 21) ? "Encontrado!" : "Não encontrado!");

    printf("Removendo elemento 5...\n");
    hash_remover(tabela, 5);
    hash_exibir(tabela);

    printf("A tabela está vazia? %s\n", hash_esta_vazia(tabela) ? "Sim" : "Não");

    hash_destruir(tabela);
    return 0;
}
