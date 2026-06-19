#ifndef TABELA_HASH_H
#define TABELA_HASH_H

typedef struct hash_t TabelaHash;

TabelaHash *hash_criar(int tamanho);
void hash_inserir(TabelaHash *tabela, int valor);
int hash_buscar(TabelaHash *tabela, int valor);
void hash_remover(TabelaHash *tabela, int valor);
void hash_exibir(TabelaHash *tabela);
int hash_esta_vazia(TabelaHash *tabela);
void hash_destruir(TabelaHash *tabela);

#endif
