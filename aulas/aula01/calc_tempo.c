#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    clock_t tempo_inicial = clock();

    long long int soma = 10 + 20; 

    clock_t tempo_final = clock();

    double duracao = (double)(tempo_final - tempo_inicial) / CLOCKS_PER_SEC;

    printf("O tempo de execucao foi %.5f seg\n", duracao);

    tempo_inicial = clock();

    for (long long int i = 0; i < 10000000000LL; i++)
    {
        soma = soma + 1;
    }

    tempo_final = clock();

    duracao = (double)(tempo_final - tempo_inicial) / CLOCKS_PER_SEC;

    printf("O tempo de execucao foi %.5f seg\n", duracao);

    tempo_inicial = clock();

    for (int i = 0; i < 100000; i++)
    {
        for (int j = 0; j < 100000; j++)
        {
            soma = soma + 1;
        }
    }

    tempo_final = clock();

    duracao = (double)(tempo_final - tempo_inicial) / CLOCKS_PER_SEC;

    printf("O tempo de execucao foi %.5f seg\n", duracao);

    return 0;
}
