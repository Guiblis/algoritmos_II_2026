/*Escreva uma função que receba um vetor de inteiros, seu tamanho e um número X
(informado pelo usuário). A função deve buscar X no vetor e retornar um ponteiro para
a primeira posição de memória onde X foi encontrado.
-Se X não estiver no vetor, a função deve retornar NULL.
-Apresente o resultado na main.*/


#include <stdio.h>


int* buscar_elemento(int *vetor, int tamanho, int x) {
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] == x) {
            return &vetor[i];
        }
    }
    return NULL;
}

int main() {
    int tamanho;
    int vetor[tamanho];
    int x;

    printf("Tamanho do vetor: ");
    scanf("%d", &tamanho);

    printf("Digite os %d elementos do vetor:\n", tamanho);
    for (int i = 0; i < tamanho; i++) {
        printf("Elemento [%d]: ", i);
        scanf("%d", &vetor[i]);
    }

    printf("\nDigite o numero X que deseja buscar: ");
    scanf("%d", &x);

    int *resultado = buscar_elemento(vetor, tamanho, x);

    if (resultado != NULL) {
        int indice = resultado - vetor;

        printf("\nValor %d encontrado com sucesso!\n", x);
        printf("Endereco de memoria: %p\n", (void*)resultado);
        printf("Posicao (indice) no vetor: %d\n", indice);
    } else {
        printf("\nO valor %d nao foi encontrado no vetor (retornou NULL).\n", x);
    }

    return 0;
}